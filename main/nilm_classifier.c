#include "nilm_classifier.h"
#include "nilm_modelo.h"

// Mesma ordem de FEATS_TCC do treino (18 atributos)
_Static_assert(NILM_N_FEATURES == 18, "Header exportado nao tem as 18 features do treino");

#define EPS      1e-9f
#define IDLE_RMS 0.005f  // abaixo disso (e energias ~0) = sem carga

void nilm_classifier_reset(void) {
    // Classificador sem estado temporal entre janelas
}

const char *nilm_classifier_name(uint8_t idx) {
    return (idx < NILM_N_CLASSES) ? NILM_CLASS_NAMES[idx] : "sem carga";
}

uint8_t nilm_classifier_run(const current_monitor_report_t *r) {
    const float cD1 = r->dwt_energy_cD1, cD2 = r->dwt_energy_cD2, cD3 = r->dwt_energy_cD3;
    const float cD4 = r->dwt_energy_cD4, cD5 = r->dwt_energy_cD5, cA5 = r->dwt_energy_cA5;
    const float e_sum = cD1 + cD2 + cD3 + cD4 + cD5 + cA5;

    // Equivale às janelas sem carga removidas no treino
    if (r->rms_current < IDLE_RMS && e_sum < EPS) {
        return NILM_IDLE_CLASS;
    }

    const float f[NILM_N_FEATURES] = {
        cD1, cD2, cD3, cD4, cD5, cA5,                                   // 0..5   Energia
        r->dwt_std_cD1,  r->dwt_std_cD2,  r->dwt_std_cD3,               // 6..8   Desvio padrão
        r->dwt_std_cD4,  r->dwt_std_cD5,  r->dwt_std_cA5,               // 9..11
        r->dwt_kurt_cD1, r->dwt_kurt_cD2, r->dwt_kurt_cD3,              // 12..14 Curtose
        r->dwt_kurt_cD4, r->dwt_kurt_cD5, r->dwt_kurt_cA5               // 15..17
    };

    return nilm_predict(f);
}
