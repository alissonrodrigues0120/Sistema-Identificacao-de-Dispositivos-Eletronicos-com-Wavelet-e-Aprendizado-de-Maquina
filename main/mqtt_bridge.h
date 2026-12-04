#ifndef MQTT_BRIDGE_H
#define MQTT_BRIDGE_H

#include <stdbool.h>
#include "current_monitor.h"

#ifdef __cplusplus
extern "C" {
#endif

void mqtt_bridge_init(void);
bool mqtt_bridge_is_connected(void);
// "device" = rótulo previsto pelo modelo NILM (ex.: "geladeira", "sem_carga")
void mqtt_bridge_publish_report(const current_monitor_report_t *report, const char *device);

#ifdef __cplusplus
}
#endif

#endif // MQTT_BRIDGE_H
