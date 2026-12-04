#pragma once

#include <stdint.h>
#include "current_monitor.h"

/**
 * Classifica o relatório atual (DWT + RMS), atualiza report->predicted_class
 * e retorna o nome do dispositivo ("sem_carga" ou classe do modelo).
 */
const char *predict_classify(current_monitor_report_t *report);
