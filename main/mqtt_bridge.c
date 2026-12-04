#include <stdio.h>
#include <string.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "esp_wifi.h"
#include "esp_event.h"
#include "nvs_flash.h"
#include "esp_log.h"
#include "mqtt_client.h"

#include "mqtt_bridge.h"

static const char *TAG = "MQTT_BRIDGE";

// Configurações de Rede e Broker MQTT
#define WIFI_SSID           "brisa-luis"
#define WIFI_PASS           "zY654KVO"
#define MQTT_BROKER_URI     "mqtt://192.168.0.9:1883" // Altere para o IP do seu broker
#define MQTT_TOPIC          "nilm/monitor/relatorio"
#define MQTT_TOPIC_CLASSE   "nilm/monitor/classe"

static esp_mqtt_client_handle_t s_mqtt_client = NULL;
static bool s_mqtt_connected = false;

// Handler de eventos do MQTT
static void mqtt_event_handler(void *handler_args, esp_event_base_t base, int32_t event_id, void *event_data) {
    esp_mqtt_event_handle_t event = event_data;
    switch ((esp_mqtt_event_id_t)event_id) {
        case MQTT_EVENT_CONNECTED:
            ESP_LOGI(TAG, "Conectado ao Broker MQTT!");
            s_mqtt_connected = true;
            break;
        case MQTT_EVENT_DISCONNECTED:
            ESP_LOGW(TAG, "Desconectado do Broker MQTT.");
            s_mqtt_connected = false;
            break;
        case MQTT_EVENT_ERROR:
            if (event->error_handle->error_type == MQTT_ERROR_TYPE_TCP_TRANSPORT) {
                ESP_LOGE(TAG, "Erro TCP: sock_errno=%d (%s), tls=%s",
                         event->error_handle->esp_transport_sock_errno,
                         strerror(event->error_handle->esp_transport_sock_errno),
                         esp_err_to_name(event->error_handle->esp_tls_last_esp_err));
            } else if (event->error_handle->error_type == MQTT_ERROR_TYPE_CONNECTION_REFUSED) {
                ESP_LOGE(TAG, "Conexão recusada pelo broker, code=0x%x",
                         event->error_handle->connect_return_code);
            } else {
                ESP_LOGE(TAG, "Erro MQTT (tipo=%d)", event->error_handle->error_type);
            }
            s_mqtt_connected = false;
            break;
            default:
            break;
    }
}

// Handler de eventos do Wi-Fi e IP
static void wifi_event_handler(void *arg, esp_event_base_t event_base, int32_t event_id, void *event_data) {
    if (event_base == WIFI_EVENT && event_id == WIFI_EVENT_STA_START) {
        esp_wifi_connect();
    } else if (event_base == WIFI_EVENT && event_id == WIFI_EVENT_STA_DISCONNECTED) {
        s_mqtt_connected = false;
        ESP_LOGW(TAG, "Wi-Fi desconectado, tentando reconectar...");
        esp_wifi_connect();
    } else if (event_base == IP_EVENT && event_id == IP_EVENT_STA_GOT_IP) {
        ip_event_got_ip_t *event = (ip_event_got_ip_t *)event_data;
        ESP_LOGI(TAG, "IP obtido: " IPSTR, IP2STR(&event->ip_info.ip));
        
        // Inicia o cliente MQTT assim que obtém o IP
        if (s_mqtt_client != NULL) {
            esp_mqtt_client_start(s_mqtt_client);
        }
    }
}

// Inicializa a NVS, Wi-Fi Station e o cliente MQTT
void mqtt_bridge_init(void) {
    // 1. Inicializa NVS Flash
    esp_err_t ret = nvs_flash_init();
    if (ret == ESP_ERR_NVS_NO_FREE_PAGES || ret == ESP_ERR_NVS_NEW_VERSION_FOUND) {
        ESP_ERROR_CHECK(nvs_flash_erase());
        ret = nvs_flash_init();
    }
    ESP_ERROR_CHECK(ret);

    // 2. Inicializa a pilha de rede e loop de eventos
    ESP_ERROR_CHECK(esp_netif_init());
    ESP_ERROR_CHECK(esp_event_loop_create_default());
    esp_netif_create_default_wifi_sta();

    // 3. Configura o Wi-Fi em modo Station
    wifi_init_config_t cfg = WIFI_INIT_CONFIG_DEFAULT();
    ESP_ERROR_CHECK(esp_wifi_init(&cfg));

    ESP_ERROR_CHECK(esp_event_handler_instance_register(WIFI_EVENT, ESP_EVENT_ANY_ID, &wifi_event_handler, NULL, NULL));
    ESP_ERROR_CHECK(esp_event_handler_instance_register(IP_EVENT, IP_EVENT_STA_GOT_IP, &wifi_event_handler, NULL, NULL));

    wifi_config_t wifi_config = {
        .sta = {
            .ssid = WIFI_SSID,
            .password = WIFI_PASS,
        },
    };
    ESP_ERROR_CHECK(esp_wifi_set_mode(WIFI_MODE_STA));
    ESP_ERROR_CHECK(esp_wifi_set_config(WIFI_IF_STA, &wifi_config));
    ESP_ERROR_CHECK(esp_wifi_start());

    // 4. Configura o cliente MQTT
    esp_mqtt_client_config_t mqtt_cfg = {
        .broker.address.uri = MQTT_BROKER_URI,
    };
    s_mqtt_client = esp_mqtt_client_init(&mqtt_cfg);
    esp_mqtt_client_register_event(s_mqtt_client, ESP_EVENT_ANY_ID, mqtt_event_handler, NULL);
}

// Retorna se o cliente está conectado e pronto para publicar
bool mqtt_bridge_is_connected(void) {
    return s_mqtt_connected;
}

void mqtt_bridge_publish_label(const char *label) {
    if (!s_mqtt_connected || s_mqtt_client == NULL || label == NULL) return;
    esp_mqtt_client_publish(s_mqtt_client, MQTT_TOPIC_CLASSE, label, 0, 1, 0);
}

// Publica o relatório formatado em JSON compatível com o script Grafico.py
void mqtt_bridge_publish_report(const current_monitor_report_t *report, const char *label) {
    if (!s_mqtt_connected || s_mqtt_client == NULL) {
        return;
    }

    const char *classe = (label != NULL) ? label : "desconhecida";
    char payload[700];
    int len = snprintf(payload, sizeof(payload),
        "{\"rms\":%.3f,\"freq\":%.2f,\"event\":%s,\"classe\":\"%s\","
        "\"cD1\":%.6f,\"cD2\":%.6f,\"cD3\":%.6f,\"cD4\":%.6f,\"cD5\":%.6f,\"cA5\":%.6f,"
        "\"sD1\":%.6f,\"sD2\":%.6f,\"sD3\":%.6f,\"sD4\":%.6f,\"sD5\":%.6f,\"sA5\":%.6f,"
        "\"kD1\":%.4f,\"kD2\":%.4f,\"kD3\":%.4f,\"kD4\":%.4f,\"kD5\":%.4f,\"kA5\":%.4f}",
        report->rms_current, report->frequency, report->event_detected ? "true" : "false", classe,
        report->dwt_energy_cD1, report->dwt_energy_cD2, report->dwt_energy_cD3,
        report->dwt_energy_cD4, report->dwt_energy_cD5, report->dwt_energy_cA5,
        report->dwt_std_cD1, report->dwt_std_cD2, report->dwt_std_cD3,
        report->dwt_std_cD4, report->dwt_std_cD5, report->dwt_std_cA5,
        report->dwt_kurt_cD1, report->dwt_kurt_cD2, report->dwt_kurt_cD3,
        report->dwt_kurt_cD4, report->dwt_kurt_cD5, report->dwt_kurt_cA5);

    if (len <= 0 || len >= (int)sizeof(payload)) {
        ESP_LOGE(TAG, "Payload truncado (%d bytes), relatorio descartado", len);
        return;
    }
    int msg_id = esp_mqtt_client_publish(s_mqtt_client, MQTT_TOPIC, payload, len, 1, 0);
    ESP_LOGI(TAG, "Relatório enviado via MQTT [%s] (msg_id=%d)", classe, msg_id);
}
