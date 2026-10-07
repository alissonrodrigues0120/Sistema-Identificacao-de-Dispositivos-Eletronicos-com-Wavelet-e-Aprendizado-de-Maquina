#include <stdio.h>
#include <string.h>
#include <math.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/queue.h"

#include "esp_adc/adc_oneshot.h"
#include "esp_log.h"
#include "esp_timer.h"

#include "current_monitor.h"

static const char *TAG = "CURRENT_MONITOR";

// Configurações do sinal e calibração
#define WINDOW_SIZE            512
#define ADC_UNIT               ADC_UNIT_1
#define ADC_CHANNEL_CUR        ADC_CHANNEL_0  // GPIO36 (VP) - Corrente
#define ADC_CHANNEL_VOLT       ADC_CHANNEL_3  // GPIO39 (VN) - Voltagem <--- NOVO (Ajuste o pino se necessário)

#define K_CALIBRATION_CUR      0.00125f        // LSB -> Amperes
#define K_CALIBRATION_VOLT     0.01f           // LSB -> Volts <--- NOVO (Calibre este valor!)

#define THRESHOLD_HAAR_TRIGGER 0.08f           
#define NOISE_CUTOFF              0.05f

static adc_oneshot_unit_handle_t s_adc_handle = NULL;

// Coeficientes Daubechies 4
static const float DB4_H[8] = {
    0.23037781f,  0.71484657f,  0.63088076f, -0.02798377f,
   -0.18703481f,  0.03084138f,  0.03288302f, -0.01059740f
};

static const float DB4_G[8] = {
   -0.01059740f, -0.03288302f,  0.03084138f,  0.18703481f,
   -0.02798377f, -0.63088076f,  0.71484657f, -0.23037781f
};

static void dwt_step_db4(const float *input, int input_len, float *approx, float *detail) {
    int out_len = input_len / 2;
    for (int i = 0; i < out_len; i++) {
        float sum_a = 0.0f;
        float sum_d = 0.0f;
        int in_idx = 2 * i;
        for (int k = 0; k < 8; k++) {
            int idx = (in_idx + k) % input_len;
            sum_a += input[idx] * DB4_H[k];
            sum_d += input[idx] * DB4_G[k];
        }
        approx[i] = sum_a;
        detail[i] = sum_d;
    }
}

static float calculate_energy(const float *vector, int length) {
    float sum_sq = 0.0f;
    for (int i = 0; i < length; i++) {
        sum_sq += vector[i] * vector[i];
    }
    return sum_sq / (float)length;
}

esp_err_t current_monitor_init_adc(void) {
    adc_oneshot_unit_init_cfg_t init_config1 = {
        .unit_id = ADC_UNIT,
        .clk_src = ADC_RTC_CLK_SRC_DEFAULT,
    };
    esp_err_t ret = adc_oneshot_new_unit(&init_config1, &s_adc_handle);
    if (ret != ESP_OK) return ret;

    adc_oneshot_chan_cfg_t config = {
        .bitwidth = ADC_BITWIDTH_DEFAULT,
        .atten = ADC_ATTEN_DB_12,
    };

    // Configura canal de corrente
    ret = adc_oneshot_config_channel(s_adc_handle, ADC_CHANNEL_CUR, &config);
    if (ret != ESP_OK) return ret;

    // Configura canal de voltagem <--- NOVO
    ret = adc_oneshot_config_channel(s_adc_handle, ADC_CHANNEL_VOLT, &config);
    if (ret != ESP_OK) return ret;

    ESP_LOGI(TAG, "ADC inicializado: Corrente(CH0) e Voltagem(CH3)");
    return ESP_OK;
}

void current_monitor_task(void *pvParameters) {
    QueueHandle_t report_queue = (QueueHandle_t)pvParameters;
    current_monitor_report_t report;

    if (s_adc_handle == NULL) {
        vTaskDelete(NULL);
        return;
    }

    static float raw_current[WINDOW_SIZE];
    static float raw_voltage[WINDOW_SIZE]; // <--- NOVO
    static float current_signal[WINDOW_SIZE];

    static float approx_L1[256], detail_L1[256];
    static float approx_L2[128], detail_L2[128];
    static float approx_L3[64],  detail_L3[64];
    static float approx_L4[32],  detail_L4[32];
    static float approx_L5[16],  detail_L5[16];

    // Variáveis para cálculo de frequência <--- NOVO
    static int64_t last_zero_crossing = 0;
    static float last_voltage_val = 0;

    while (1) {
        float sum_curr = 0.0f, sum_volt = 0.0f;
        float sum_sq_curr = 0.0f, sum_sq_volt = 0.0f;
        bool trigger_event = false;
        int64_t period_us = 0;

        // 1) Amostragem Simultânea
        for (int i = 0; i < WINDOW_SIZE; i++) {
            int64_t t_start = esp_timer_get_time();
            
            int val_curr = 0, val_volt = 0;
            adc_oneshot_read(s_adc_handle, ADC_CHANNEL_CUR, &val_curr);
            adc_oneshot_read(s_adc_handle, ADC_CHANNEL_VOLT, &val_volt); // <--- NOVO
            
            raw_current[i] = (float)val_curr;
            raw_voltage[i] = (float)val_volt;
            sum_curr += raw_current[i];
            sum_volt += raw_voltage[i];

            // Detecção de Frequência (Zero Crossing na Voltagem) <--- NOVO
            // Usamos a média simples para detectar a subida do sinal
            float volt_inst = raw_voltage[i] - (sum_volt / WINDOW_SIZE); // Aproximação do offset
            if (last_voltage_val < 0 && volt_inst >= 0) {
                int64_t now = esp_timer_get_time();
                period_us = now - last_zero_crossing;
                last_zero_crossing = now;
            }
            last_voltage_val = volt_inst;

            while ((esp_timer_get_time() - t_start) < 260) { }
        }

        float dc_offset_curr = sum_curr / (float)WINDOW_SIZE;
        float dc_offset_volt = sum_volt / (float)WINDOW_SIZE; // <--- NOVO

        // 2) Processamento de Sinais
        for (int i = 0; i < WINDOW_SIZE; i++) {
            // Corrente
            float i_inst = (raw_current[i] - dc_offset_curr) * K_CALIBRATION_CUR;
            current_signal[i] = i_inst;
            sum_sq_curr += i_inst * i_inst;

            // Voltagem <--- NOVO
            float v_inst = (raw_voltage[i] - dc_offset_volt) * K_CALIBRATION_VOLT;
            sum_sq_volt += v_inst * v_inst;

            if (i > 0) {
                float d1_haar = (current_signal[i] - current_signal[i - 1]) * 0.70710678f;
                if (fabsf(d1_haar) > THRESHOLD_HAAR_TRIGGER) trigger_event = true;
            }
        }

        // 3) Preenchimento do Relatório
        report.rms_current = sqrtf(sum_sq_curr / (float)WINDOW_SIZE);
        if (report.rms_current < NOISE_CUTOFF) {
            report.rms_current = 0.0f;
            report.event_detected = false;
        } else {
            report.event_detected = trigger_event;
        }

        // Voltagem RMS <--- NOVO
        report.rms_voltage = sqrtf(sum_sq_volt / (float)WINDOW_SIZE);

        // Frequência <--- NOVO
        if (period_us > 0) {
            report.frequency = 1000000.0f / (float)period_us;
        } else {
            report.frequency = 0.0f; 
        }

        // 4) Wavelets (Permanece igual)
        dwt_step_db4(current_signal, 512, approx_L1, detail_L1);
        dwt_step_db4(approx_L1, 256, approx_L2, detail_L2);
        dwt_step_db4(approx_L2, 128, approx_L3, detail_L3);
        dwt_step_db4(approx_L3, 64,  approx_L4, detail_L4);
        dwt_step_db4(approx_L4, 32,  approx_L5, detail_L5);

        report.dwt_energy_cD1 = calculate_energy(detail_L1, 256);
        report.dwt_energy_cD2 = calculate_energy(detail_L2, 128);
        report.dwt_energy_cD3 = calculate_energy(detail_L3, 64);
        report.dwt_energy_cD4 = calculate_energy(detail_L4, 32);
        report.dwt_energy_cD5 = calculate_energy(detail_L5, 16);
        report.dwt_energy_cA5 = calculate_energy(approx_L5, 16);

        if (report_queue != NULL) {
            xQueueOverwrite(report_queue, &report);
        }

        vTaskDelay(pdMS_TO_TICKS(250));
    }
}












/**
#include <stdio.h>
#include <string.h>
#include <math.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/queue.h"

#include "esp_adc/adc_oneshot.h"
#include "esp_log.h"
#include "esp_timer.h"

#include "current_monitor.h"

static const char *TAG = "CURRENT_MONITOR";

// Configurações do sinal e calibração do ZMCT
#define WINDOW_SIZE            512
#define ADC_UNIT               ADC_UNIT_1
#define ADC_CHANNEL            ADC_CHANNEL_0  // GPIO36 (VP)
#define K_CALIBRATION          0.00125f        // Fator de conversão LSB -> Amperes
#define THRESHOLD_HAAR_TRIGGER 0.08f           // Limiar de energia instantânea Haar
#define NOISE_CUTOFF              0.05f
// Handle global para o driver ADC Oneshot
static adc_oneshot_unit_handle_t s_adc_handle = NULL;

// Coeficientes da Daubechies 4 (db4) na Flash (RODATA)
static const float DB4_H[8] = {
    0.23037781f,  0.71484657f,  0.63088076f, -0.02798377f,
   -0.18703481f,  0.03084138f,  0.03288302f, -0.01059740f
};

static const float DB4_G[8] = {
   -0.01059740f, -0.03288302f,  0.03084138f,  0.18703481f,
   -0.02798377f, -0.63088076f,  0.71484657f, -0.23037781f
};

// Executa um único nível da DWT com db4
static void dwt_step_db4(const float *input, int input_len, float *approx, float *detail) {
    int out_len = input_len / 2;
    for (int i = 0; i < out_len; i++) {
        float sum_a = 0.0f;
        float sum_d = 0.0f;
        int in_idx = 2 * i;

        for (int k = 0; k < 8; k++) {
            int idx = (in_idx + k) % input_len;
            sum_a += input[idx] * DB4_H[k];
            sum_d += input[idx] * DB4_G[k];
        }
        approx[i] = sum_a;
        detail[i] = sum_d;
    }
}

// Calcula a energia Média Normalizada do vetor
static float calculate_energy(const float *vector, int length) {
    float sum_sq = 0.0f;
    for (int i = 0; i < length; i++) {
        sum_sq += vector[i] * vector[i];
    }
    return sum_sq / (float)length;
}

// Inicializa a unidade de ADC1 no GPIO36
esp_err_t current_monitor_init_adc(void) {
    adc_oneshot_unit_init_cfg_t init_config1 = {
        .unit_id = ADC_UNIT,
        .clk_src = ADC_RTC_CLK_SRC_DEFAULT,
    };
    esp_err_t ret = adc_oneshot_new_unit(&init_config1, &s_adc_handle);
    if (ret != ESP_OK) {
        ESP_LOGE(TAG, "Falha ao inicializar unidade ADC Oneshot: %s", esp_err_to_name(ret));
        return ret;
    }

    adc_oneshot_chan_cfg_t config = {
        .bitwidth = ADC_BITWIDTH_DEFAULT,
        .atten = ADC_ATTEN_DB_12,
    };

    ret = adc_oneshot_config_channel(s_adc_handle, ADC_CHANNEL, &config);
    if (ret != ESP_OK) {
        ESP_LOGE(TAG, "Falha ao configurar canal do ADC: %s", esp_err_to_name(ret));
        return ret;
    }

    ESP_LOGI(TAG, "ADC1 (GPIO36) inicializado com sucesso via esp_adc/adc_oneshot.h");
    return ESP_OK;
}

// Task principal de amostragem e processamento Wavelet
void current_monitor_task(void *pvParameters) {
    QueueHandle_t report_queue = (QueueHandle_t)pvParameters;
    current_monitor_report_t report;

    if (s_adc_handle == NULL) {
        ESP_LOGE(TAG, "ADC Handle nao foi inicializado! Verifique a chamada de current_monitor_init_adc() no main");
        vTaskDelete(NULL);
        return;
    }

    // Buffers estáticos para EVITAR estouro de stack
    static float raw_signal[WINDOW_SIZE];
    static float current_signal[WINDOW_SIZE];

    static float approx_L1[256], detail_L1[256];
    static float approx_L2[128], detail_L2[128];
    static float approx_L3[64],  detail_L3[64];
    static float approx_L4[32],  detail_L4[32];
    static float approx_L5[16],  detail_L5[16];

    while (1) {
        float sum_raw = 0.0f;
        float sum_squares = 0.0f;
        bool trigger_event = false;

        // 1) Amostragem da janela de 512 pontos e soma para calcular o offset CC real
        for (int i = 0; i < WINDOW_SIZE; i++) {
            int64_t t_start = esp_timer_get_time();
            
            int raw_val = 0;
            adc_oneshot_read(s_adc_handle, ADC_CHANNEL, &raw_val);
            raw_signal[i] = (float)raw_val;
            sum_raw += raw_signal[i];

            while ((esp_timer_get_time() - t_start) < 260) {
            }
        }

        // 2) Média da janela (Offset CC dinâmico)
        float dc_offset = sum_raw / (float)WINDOW_SIZE;

        // 3) Remoção do Offset CC, conversão para Amperes e verificação de transientes
        for (int i = 0; i < WINDOW_SIZE; i++) {
            float i_inst = (raw_signal[i] - dc_offset) * K_CALIBRATION;
            current_signal[i] = i_inst;

            sum_squares += i_inst * i_inst;

            // Detector Haar (db1) instantâneo
            if (i > 0) {
                float d1_haar = (current_signal[i] - current_signal[i - 1]) * 0.70710678f;
                if (fabsf(d1_haar) > THRESHOLD_HAAR_TRIGGER) {
                    trigger_event = true;
                }
            }
        }

        // 4) Cálculo do valor RMS da janela
        float rms_calculado = sqrtf(sum_squares / (float)WINDOW_SIZE);
        if (rms_calculado < NOISE_CUTOFF) {
            report.rms_current = 0.0f;
            report.event_detected = false; // Ignora falsos disparos da Haar no ruído de fundo
        } else {
            report.rms_current = rms_calculado;
            report.event_detected = trigger_event;
        }

        // 5) Decomposição Wavelet db4 em 5 Níveis em Cascata
        dwt_step_db4(current_signal, 512, approx_L1, detail_L1);
        dwt_step_db4(approx_L1, 256, approx_L2, detail_L2);
        dwt_step_db4(approx_L2, 128, approx_L3, detail_L3);
        dwt_step_db4(approx_L3, 64,  approx_L4, detail_L4);
        dwt_step_db4(approx_L4, 32,  approx_L5, detail_L5);

        // 6) Extração das Energias das Sub-bandas (5 Detalhes + 1 Aproximação)
        report.dwt_energy_cD1 = calculate_energy(detail_L1, 256);
        report.dwt_energy_cD2 = calculate_energy(detail_L2, 128);
        report.dwt_energy_cD3 = calculate_energy(detail_L3, 64);
        report.dwt_energy_cD4 = calculate_energy(detail_L4, 32);
        report.dwt_energy_cD5 = calculate_energy(detail_L5, 16);
        report.dwt_energy_cA5 = calculate_energy(approx_L5, 16);

        // 7) Envia o relatório para a fila
        if (report_queue != NULL) {
            xQueueOverwrite(report_queue, &report);
        }

        vTaskDelay(pdMS_TO_TICKS(250));
    }
}

**/
