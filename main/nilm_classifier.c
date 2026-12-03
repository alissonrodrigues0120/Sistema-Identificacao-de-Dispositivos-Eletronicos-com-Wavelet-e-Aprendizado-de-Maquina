#include <math.h>
#include "nilm_classifier.h"
#include "nilm_modelo.h"

// Mesma ordem de FEATS_ALL do treino (21 features)
_Static_assert(NILM_N_FEATURES == 21, "Header exportado nao tem as 21 features do treino");

#define EPS        1e-9f
#define FREQ_MIN   55.0f
#define FREQ_MAX   65.0f
#define FREQ_INIT  59.97f     // mediana do treino, usada até a 1ª leitura válida
#define IDLE_RMS   0.005f     // abaixo disso (e energias ~0) = sem carga

static float s_rms[3], s_freq[3];
static int   s_n = 0;                 // leituras no histórico (máx. 3)
static float s_last_freq = FREQ_INIT; // última frequência válida

static void push3(float *v, float x) { v[0] = v[1]; v[1] = v[2]; v[2] = x; }

static void mean_std(const float *v, int n, float *mean, float *std) {
    float s = 0.0f;
    for (int i = 0; i < n; i++) s += v[i];
    float m = s / (float)n, ss = 0.0f;
    for (int i = 0; i < n; i++) ss += (v[i] - m) * (v[i] - m);
    *mean = m;
    *std  = sqrtf(ss / (float)n);     // ddof=0, igual ao treino
}

void nilm_classifier_reset(void) {
    s_n = 0;
    s_last_freq = FREQ_INIT;
}

const char *nilm_classifier_name(uint8_t idx) {
    return (idx < NILM_N_CLASSES) ? NILM_CLASS_NAMES[idx] : "sem carga";
}

uint8_t nilm_classifier_run(const current_monitor_report_t *r) {
    const float cD1 = r->dwt_energy_cD1, cD2 = r->dwt_energy_cD2, cD3 = r->dwt_energy_cD3;
    const float cD4 = r->dwt_energy_cD4, cD5 = r->dwt_energy_cD5, cA5 = r->dwt_energy_cA5;
    const float e_sum = cD1 + cD2 + cD3 + cD4 + cD5 + cA5;

    if (r->rms_current < IDLE_RMS && e_sum < EPS) {   // equivale às linhas zeradas removidas no treino
        nilm_classifier_reset();
        return NILM_IDLE_CLASS;
    }

    // --- frequência: fora de 55–65 Hz é artefato -> repete a última válida
    float freq_valid = (r->frequency >= FREQ_MIN && r->frequency <= FREQ_MAX) ? 1.0f : 0.0f;
    if (freq_valid > 0.5f) s_last_freq = r->frequency;
    const float freq_clean = s_last_freq;

    // --- dinâmica (janela causal de até 3 leituras)
    const float rms_diff1 = (s_n > 0) ? fabsf(r->rms_current - s_rms[2]) : 0.0f;
    push3(s_rms, r->rms_current);
    push3(s_freq, freq_clean);
    if (s_n < 3) s_n++;

    float rms_mean3, rms_std3, f_mean, freq_std3;
    mean_std(&s_rms[3 - s_n],  s_n, &rms_mean3, &rms_std3);
    mean_std(&s_freq[3 - s_n], s_n, &f_mean,    &freq_std3);

    const float e_total = e_sum + EPS;

    float f[NILM_N_FEATURES] = {
        r->rms_current,                 //  0 rms
        r->event_detected ? 1.0f : 0.0f,//  1 event
        rms_mean3, rms_std3, rms_diff1, //  2..4
        cD1, cD2, cD3, cD4, cD5, cA5,   //  5..10
        cD1 / e_total, cD2 / e_total, cD3 / e_total,
        cD4 / e_total, cD5 / e_total, cA5 / e_total,   // 11..16
        (cD1 + cD2) / (cD4 + cD5 + EPS),               // 17 hf_lf_ratio
        freq_clean, freq_std3, freq_valid              // 18..20
    };
    return nilm_predict(f);
}
