#pragma once
#include <stdint.h>
#include "current_monitor.h"

#ifdef __cplusplus
extern "C" {
#endif

#define NILM_IDLE_CLASS 255          // sem carga (rms ~ 0)

void        nilm_classifier_reset(void);
uint8_t     nilm_classifier_run(const current_monitor_report_t *r);  // índice da classe ou NILM_IDLE_CLASS
const char *nilm_classifier_name(uint8_t idx);

#ifdef __cplusplus
}
#endif
