#ifndef CURRENT_MONITOR_H
#define CURRENT_MONITOR_H

#include <stdbool.h>
#include "esp_err.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief Estrutura do relatório gerado pela DWT e cálculo de RMS
 */
typedef struct {
    float rms_current;           // Corrente RMS (Amperes)
    float frequency;      // <--- ADICIONE ISSO
    bool event_detected;         // Flag de transiente detectado pela Haar
    float dwt_energy_cD1;        // Energia de Detalhe - Nível 1 (db4)
    float dwt_energy_cD2;        // Energia de Detalhe - Nível 2 (db4)
    float dwt_energy_cD3;        // Energia de Detalhe - Nível 3 (db4)
    float dwt_energy_cD4;        // Energia de Detalhe - Nível 4 (db4)
    float dwt_energy_cD5;        // Energia de Detalhe - Nível 5 (db4)
    float dwt_energy_cA5;        // Energia de Aproximação - Nível 5 (db4)
    
    // Desvio padrão dos coeficientes 
    float dwt_std_cD1, dwt_std_cD2, dwt_std_cD3, dwt_std_cD4, dwt_std_cD5, dwt_std_cA5;
    // Curtose dos coeficientes 
    float dwt_kurt_cD1, dwt_kurt_cD2, dwt_kurt_cD3, dwt_kurt_cD4, dwt_kurt_cD5, dwt_kurt_cA5;
} current_monitor_report_t;
/**
 * @brief Inicializa o periférico ADC (GPIO36 / ADC1 Channel 0)
 * @return esp_err_t ESP_OK em caso de sucesso
 */
esp_err_t current_monitor_init_adc(void);

/**
 * @brief Task FreeRTOS para amostragem, filtragem Haar/db4 e envio para a fila
 * @param pvParameters Handle da QueueHandle_t
 */
void current_monitor_task(void *pvParameters);

#ifdef __cplusplus
}
#endif

#endif // CURRENT_MONITOR_H
