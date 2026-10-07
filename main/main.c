#include <stdio.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/queue.h"

#include "esp_err.h"
#include "esp_log.h"

#include "current_monitor.h"
#include "mqtt_bridge.h"

static const char *TAG = "main";

void app_main(void)
{
    ESP_LOGI(TAG, "Iniciando monitor de corrente/tensao/frequencia com Wavelets (Haar + db4)...");

    // 1) Inicialização NVS + Wi-Fi + MQTT
    mqtt_bridge_init();

    // 2) Inicialização ADC (corrente + tensão)
    ESP_ERROR_CHECK(current_monitor_init_adc());

    // 3) Fila com 1 posição
    QueueHandle_t report_queue = xQueueCreate(1, sizeof(current_monitor_report_t));
    if (report_queue == NULL) {
        ESP_LOGE(TAG, "Falha ao criar fila de relatórios");
        return;
    }

    // 4) Task de Aquisição + DWT db4 no Core 1
    xTaskCreatePinnedToCore(current_monitor_task, "current_monitor", 8192,
                            report_queue, 5, NULL, 1);

    // 5) Loop principal
    current_monitor_report_t report;
    while (1) {
        if (xQueueReceive(report_queue, &report, portMAX_DELAY) == pdTRUE) {

            // <--- NOVO: mostra os valores no monitor serial
            ESP_LOGI(TAG, "I=%.3f A | V=%.1f V | f=%.2f Hz | evento=%d",
                     report.rms_current,
                     report.rms_voltage,
                     report.frequency,
                     report.event_detected);

            if (mqtt_bridge_is_connected()) {
                mqtt_bridge_publish_report(&report);
            } else {
                ESP_LOGW(TAG, "MQTT não conectado, relatório descartado.");
            }
        }
    }
}






/**


#include <stdio.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/queue.h"

#include "esp_err.h"
#include "esp_log.h"

#include "current_monitor.h"
#include "mqtt_bridge.h"

static const char *TAG = "main";

void app_main(void)
{
    ESP_LOGI(TAG, "Iniciando monitor de corrente com Wavelets (Haar + db4)...");

    // 1) Inicialização NVS + Wi-Fi + MQTT
    mqtt_bridge_init();

    // 2) Inicialização ADC (ZMCT) + Tabelas Wavelet
    ESP_ERROR_CHECK(current_monitor_init_adc());

    // 3) Fila com 1 posição para a DWT
    QueueHandle_t report_queue = xQueueCreate(1, sizeof(current_monitor_report_t));
    if (report_queue == NULL) {
        ESP_LOGE(TAG, "Falha ao criar fila de relatórios");
        return;
    }


    // 4) Task de Aquisição + DWT Wavelet no Core 1
    xTaskCreatePinnedToCore(current_monitor_task, "current_monitor", 8192,
                            report_queue, 5, NULL, 1);

    // 5) Loop principal: Consome a fila e envia ao broker MQTT para o Grafico.py
    current_monitor_report_t report;
    while (1) {
        if (xQueueReceive(report_queue, &report, portMAX_DELAY) == pdTRUE) {
            if (mqtt_bridge_is_connected()) {
                mqtt_bridge_publish_report(&report);
            } else {
                ESP_LOGW(TAG, "MQTT não conectado, relatório descartado.");
            }
        }
    }
}

**/
