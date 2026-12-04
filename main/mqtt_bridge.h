#ifndef MQTT_BRIDGE_H
#define MQTT_BRIDGE_H

#include <stdbool.h>
#include "current_monitor.h"

#ifdef __cplusplus
extern "C" {
#endif

void mqtt_bridge_init(void);
void mqtt_bridge_publish_label(const char *label);
bool mqtt_bridge_is_connected(void);
void mqtt_bridge_publish_report(const current_monitor_report_t *report, const char *label);

#ifdef __cplusplus
}
#endif

#endif // MQTT_BRIDGE_H
