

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

#define K_CALIBRATION_CUR      0.00515f        // LSB -> Amperes

#define THRESHOLD_HAAR_TRIGGER 1.50f           
#define NOISE_CUTOFF              0.08f
#define FREQ_F_MIN   50.0f
#define FREQ_F_MAX   70.0f
#define FREQ_R_MIN   0.30f      // correlação mínima para aceitar a medida
#define FREQ_MS_MIN  2.5e-5f    // potência mínima do sinal (A^2) ~ 0,005 A rms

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

// Frequência fundamental por autocorrelação normalizada. Retorna 0.0 se inválida.
static float estimate_frequency(const float *x, int n, float ts_us) {
    int lag_min = (int)(1.0e6f / (FREQ_F_MAX * ts_us));
    int lag_max = (int)(1.0e6f / (FREQ_F_MIN * ts_us)) + 1;
    if (lag_min < 2 || lag_max + 2 >= n || lag_max + 2 > 160) return 0.0f;

    float r0 = 0.0f;
    for (int i = 0; i < n; i++) r0 += x[i] * x[i];
    float ms = r0 / (float)n;
    if (ms < FREQ_MS_MIN) return 0.0f;

    float rn[160];
    for (int lag = lag_min - 1; lag <= lag_max + 1; lag++) {
        float acc = 0.0f;
        for (int i = 0; i < n - lag; i++) acc += x[i] * x[i + lag];
        rn[lag] = (acc / (float)(n - lag)) / ms;
    }

    int best = lag_min;
    for (int lag = lag_min; lag <= lag_max; lag++) if (rn[lag] > rn[best]) best = lag;
    if (rn[best] < FREQ_R_MIN || best == lag_min || best == lag_max) return 0.0f;

    float a = rn[best - 1], b = rn[best], c = rn[best + 1];       // interpolação parabólica
    float den = a - 2.0f * b + c;
    float delta = (den < -1e-9f) ? 0.5f * (a - c) / den : 0.0f;
    return 1.0e6f / (((float)best + delta) * ts_us);
}

static float calculate_energy(const float *vector, int length) {
    float sum_sq = 0.0f;
    for (int i = 0; i < length; i++) {
        sum_sq += vector[i] * vector[i];
    }
    return sum_sq / (float)length;
}


static void coef_stats(const float *v, int n, float *sigma, float *kurt) {
    float mean = 0.0f;
    for (int i = 0; i < n; i++) mean += v[i];
    mean /= (float)n;

    float m2 = 0.0f, m4 = 0.0f;
    for (int i = 0; i < n; i++) {
        float d = v[i] - mean, d2 = d * d;
        m2 += d2; m4 += d2 * d2;
    }
    float s = sqrtf(m2 / (float)(n - 1));                                   
    *sigma = s;
    *kurt  = (s > 1e-9f) ? (m4 / (float)n) / (s * s * s * s) : 0.0f;        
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

    ESP_LOGI(TAG, "ADC inicializado: Corrente(CH0)");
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
    static float current_signal[WINDOW_SIZE];

    static float approx_L1[256], detail_L1[256];
    static float approx_L2[128], detail_L2[128];
    static float approx_L3[64],  detail_L3[64];
    static float approx_L4[32],  detail_L4[32];
    static float approx_L5[16],  detail_L5[16];
 
    while (1) {
        float sum_curr = 0.0f;
        float sum_sq_curr = 0.0f;
        bool trigger_event = false;
        int64_t t_first = 0, t_last = 0;

        // 1) Amostragem
        for (int i = 0; i < WINDOW_SIZE; i++) {
            int64_t t_start = esp_timer_get_time();
            if (i == 0) t_first = t_start;
            t_last = t_start;

            int val_curr = 0;
            adc_oneshot_read(s_adc_handle, ADC_CHANNEL_CUR, &val_curr);

            raw_current[i] = (float)val_curr;
            sum_curr += raw_current[i];

            while ((esp_timer_get_time() - t_start) < 260) { }
        }


        float dc_offset_curr = sum_curr / (float)WINDOW_SIZE;

        // 2) Processamento de Sinais
        for (int i = 0; i < WINDOW_SIZE; i++) {
            // Corrente
            float i_inst = (raw_current[i] - dc_offset_curr) * K_CALIBRATION_CUR;
            current_signal[i] = i_inst;
            sum_sq_curr += i_inst * i_inst;

            if (i > 0) {
                float d1_haar = (current_signal[i] - current_signal[i - 1]) * 0.70710678f;
                if (fabsf(d1_haar) > THRESHOLD_HAAR_TRIGGER) trigger_event = true;
            }
        }

        // 3) Preenchimento do Relatório
        report.rms_current = sqrtf(sum_sq_curr / (float)WINDOW_SIZE);
        report.event_detected = trigger_event;

        // Frequência fundamental pela autocorrelação (0.0 = inválida)
        float ts_us = (float)(t_last - t_first) / (float)(WINDOW_SIZE - 1);
        report.frequency = estimate_frequency(current_signal, WINDOW_SIZE, ts_us);
        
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


        coef_stats(detail_L1, 256, &report.dwt_std_cD1, &report.dwt_kurt_cD1);
        coef_stats(detail_L2, 128, &report.dwt_std_cD2, &report.dwt_kurt_cD2);
        coef_stats(detail_L3,  64, &report.dwt_std_cD3, &report.dwt_kurt_cD3);
        coef_stats(detail_L4,  32, &report.dwt_std_cD4, &report.dwt_kurt_cD4);
        coef_stats(detail_L5,  16, &report.dwt_std_cD5, &report.dwt_kurt_cD5);
        coef_stats(approx_L5,  16, &report.dwt_std_cA5, &report.dwt_kurt_cA5);

        if (report_queue != NULL) {
            xQueueOverwrite(report_queue, &report);
        }

        vTaskDelay(pdMS_TO_TICKS(250));
    }
}



