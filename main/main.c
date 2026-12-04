#include <stdio.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/queue.h"

#include "esp_err.h"
#include "esp_log.h"

#include "current_monitor.h"
#include "mqtt_bridge.h"
#include "nilm_classifier.h"

static const char *TAG = "main";

void app_main(void)
{
    ESP_LOGI(TAG, "Monitor de corrente: DWT db4 (5 niveis) com energia, desvio padrao e curtose");

    // 1) NVS + Wi-Fi + MQTT
    mqtt_bridge_init();

    // 2) ADC (corrente)
    ESP_ERROR_CHECK(current_monitor_init_adc());

    // 3) Fila com 1 posição
    QueueHandle_t report_queue = xQueueCreate(1, sizeof(current_monitor_report_t));
    if (report_queue == NULL) {
        ESP_LOGE(TAG, "Falha ao criar fila de relatorios");
        return;
    }

    // 4) Task de aquisição + DWT no Core 1
    xTaskCreatePinnedToCore(current_monitor_task, "current_monitor", 8192,
                            report_queue, 5, NULL, 1);

    // 5) Loop principal
    current_monitor_report_t report;
    uint32_t enviados = 0;
    while (1) {
        if (xQueueReceive(report_queue, &report, portMAX_DELAY) != pdTRUE) {
            continue;
        }

        char fbuf[12];
        if (report.frequency > 0.0f) snprintf(fbuf, sizeof(fbuf), "%.2f", report.frequency);
        else                         snprintf(fbuf, sizeof(fbuf), "---");

        uint8_t cls_idx = nilm_classifier_run(&report);
        const char *aparelho = nilm_classifier_name(cls_idx);

        ESP_LOGI(TAG, "I=%.3f A | f=%s Hz | ev=%d | E(cD1)=%.5f | sd(cD1)=%.5f | k(cD1)=%.2f | carga=%s",
                 report.rms_current, fbuf, report.event_detected,
                 report.dwt_energy_cD1, report.dwt_std_cD1, report.dwt_kurt_cD1,
                 aparelho);

        if (mqtt_bridge_is_connected()) {
            mqtt_bridge_publish_report(&report, aparelho);
            mqtt_bridge_publish_label(aparelho);
            enviados++;
            if (enviados % 100 == 0) {
                ESP_LOGI(TAG, "%lu relatorios enviados", (unsigned long)enviados);
            }
        } else {
            ESP_LOGW(TAG, "MQTT nao conectado, relatorio descartado.");
        }
    }
}
