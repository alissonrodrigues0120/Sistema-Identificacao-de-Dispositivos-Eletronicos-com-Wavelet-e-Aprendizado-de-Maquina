#include "predict.h"
#include "nilm_modelo.h"

#define CURRENT_NOISE_THRESHOLD_A  0.08f

const char *predict_classify(current_monitor_report_t *report)
{
    if (report->rms_current < CURRENT_NOISE_THRESHOLD_A) {
        report->predicted_class = -1;   // -1 = sem carga (0 é "cafeteira")
        return "sem_carga";
    }

    float feats[NILM_N_FEATURES] = {
        report->rms_current,
        report->dwt_energy_cD1,
        report->dwt_energy_cD2,
        report->dwt_energy_cD3,
        report->dwt_energy_cD4,
        report->dwt_energy_cD5,
        report->dwt_energy_cA5
    };

    uint8_t cls = nilm_predict(feats);
    report->predicted_class = cls;

    return (cls < NILM_N_CLASSES) ? NILM_CLASS_NAMES[cls] : "desconhecido";
}
