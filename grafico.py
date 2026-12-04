import json
from collections import deque

import numpy as np
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation
import paho.mqtt.client as mqtt

# ==============================================================================
# CONFIGURAÇÕES DO BROKER MQTT E TÓPICO
# ==============================================================================
BROKER_ADDRESS = "192.168.0.9"  # Altere para o IP do seu Broker
PORT = 1883
TOPIC = "nilm/monitor/relatorio"

FREQ_NOMINAL = 60.0              # Hz (use 50.0 se for o caso)
FREQ_MIN, FREQ_MAX = 50.0, 70.0  # faixa da autocorrelação no firmware; 0.0 = inválida

MAX_POINTS = 50
rms_history = deque([0.0] * MAX_POINTS, maxlen=MAX_POINTS)
freq_history = deque([FREQ_NOMINAL] * MAX_POINTS, maxlen=MAX_POINTS)
event_history = deque([False] * MAX_POINTS, maxlen=MAX_POINTS)

BANDAS = ["D1", "D2", "D3", "D4", "D5", "A5"]
latest_energies = [1e-6] * 6     # cD1..cA5
latest_std = [1e-6] * 6          # sD1..sA5  (desvio padrão dos coeficientes)
latest_kurt = [0.0] * 6          # kD1..kA5  (curtose dos coeficientes)
freq_valida = True
total_pacotes = 0


# ==============================================================================
# CALLBACKS DO CLIENTE MQTT
# ==============================================================================
def on_connect(client, userdata, flags, rc, properties=None):
    if rc == 0:
        print(f"[MQTT] Conectado! Inscrito no tópico: '{TOPIC}'")
        client.subscribe(TOPIC)
    else:
        print(f"[MQTT] Falha na conexão. Código: {rc}")


def on_message(client, userdata, msg):
    global latest_energies, latest_std, latest_kurt, freq_valida, total_pacotes
    try:
        data = json.loads(msg.payload.decode("utf-8"))

        rms_history.append(data.get("rms", 0.0))
        event_history.append(bool(data.get("event", False)))

        # Frequência: 0.0 (ou fora de 50–70 Hz) é medida inválida; mantém o último valor no gráfico
        f = data.get("freq", 0.0)
        freq_valida = FREQ_MIN <= f <= FREQ_MAX
        if freq_valida:
            freq_history.append(f)
        else:
            freq_history.append(freq_history[-1])

        latest_energies = [max(data.get(f"c{b}", 1e-8), 1e-8) for b in BANDAS]
        latest_std = [max(data.get(f"s{b}", 1e-8), 1e-8) for b in BANDAS]
        latest_kurt = [data.get(f"k{b}", 0.0) for b in BANDAS]
        total_pacotes += 1
    except Exception as e:
        print(f"[ERRO] Falha no processamento: {e}")


# ==============================================================================
# INTERFACE GRÁFICA (MATPLOTLIB) - 2x3
# ==============================================================================
fig, axs = plt.subplots(2, 3, figsize=(18, 9))
(ax1, ax2, ax3), (ax4, ax5, ax6) = axs
fig.suptitle(
    "Monitoramento NILM - Corrente, Frequência e Wavelet db4 (ESP32)",
    fontsize=14,
    fontweight="bold",
)

# --- 1: Corrente RMS ---
(line_rms,) = ax1.plot(rms_history, color="#1f77b4", lw=2, label="Corrente RMS")
ax1.set_title("Corrente RMS (A)")
ax1.set_ylabel("Corrente (A)")
ax1.grid(True, linestyle="--", alpha=0.6)
ax1.legend(loc="upper left")
txt_rms = ax1.text(0.98, 0.92, "", transform=ax1.transAxes, ha="right",
                   fontsize=12, fontweight="bold", color="#1f77b4")

# --- 2: Frequência ---
(line_freq,) = ax2.plot(freq_history, color="#2ca02c", lw=2, label="Frequência")
ax2.axhline(FREQ_NOMINAL, color="gray", linestyle="--", lw=1, label=f"Nominal {FREQ_NOMINAL:.0f} Hz")
ax2.set_title("Frequência da Corrente (Hz)")
ax2.set_ylabel("Frequência (Hz)")
ax2.set_xlabel("Amostras")
ax2.grid(True, linestyle="--", alpha=0.6)
ax2.legend(loc="upper left")
txt_freq = ax2.text(0.98, 0.92, "", transform=ax2.transAxes, ha="right",
                    fontsize=12, fontweight="bold", color="#2ca02c")

# --- 3: Energia das sub-bandas ---
colors = ["#e74c3c", "#e67e22", "#f1c40f", "#2ecc71", "#1abc9c", "#3498db"]
bars_e = ax3.bar(BANDAS, latest_energies, color=colors, edgecolor="black")
ax3.set_title("Energia das Sub-bandas (A²)")
ax3.set_yscale("log")
ax3.grid(True, which="both", linestyle=":", alpha=0.5)

# --- 4: Desvio padrão das sub-bandas ---
bars_s = ax4.bar(BANDAS, latest_std, color=colors, edgecolor="black")
ax4.set_title("Desvio Padrão dos Coeficientes (σ)")
ax4.set_yscale("log")
ax4.grid(True, which="both", linestyle=":", alpha=0.5)

# --- 5: Curtose das sub-bandas ---
bars_k = ax5.bar(BANDAS, latest_kurt, color=colors, edgecolor="black")
ax5.axhline(3.0, color="gray", linestyle="--", lw=1, label="Gaussiana (κ = 3)")
ax5.set_title("Curtose dos Coeficientes (κ)")
ax5.grid(True, axis="y", linestyle=":", alpha=0.5)
ax5.legend(loc="upper right")

# --- 6: Painel de status ---
ax6.axis("off")
txt_status = ax6.text(0.05, 0.95, "", transform=ax6.transAxes, va="top",
                      fontsize=13, family="monospace")


# ==============================================================================
# ATUALIZAÇÃO EM TEMPO REAL
# ==============================================================================
def update(frame):
    # 1. Corrente
    line_rms.set_ydata(rms_history)
    ax1.set_ylim(0, max(max(rms_history) * 1.3, 0.5))
    txt_rms.set_text(f"{rms_history[-1]:.3f} A")
    ax1.set_facecolor("#ffe6e6" if event_history[-1] else "#ffffff")

    # 2. Frequência (escala centrada no nominal; avisa se a última medida foi inválida)
    line_freq.set_ydata(freq_history)
    desvio = max(abs(max(freq_history) - FREQ_NOMINAL),
                 abs(min(freq_history) - FREQ_NOMINAL), 0.5)
    ax2.set_ylim(FREQ_NOMINAL - desvio * 1.3, FREQ_NOMINAL + desvio * 1.3)
    if freq_valida:
        txt_freq.set_text(f"{freq_history[-1]:.2f} Hz")
        txt_freq.set_color("#2ca02c")
    else:
        txt_freq.set_text(f"{freq_history[-1]:.2f} Hz (última válida)")
        txt_freq.set_color("#d62728")

    # 3. Energia
    for bar, v in zip(bars_e, latest_energies):
        bar.set_height(v)
    ax3.set_ylim(10 ** (np.floor(np.log10(min(latest_energies))) - 1),
                 10 ** (np.ceil(np.log10(max(latest_energies))) + 1))

    # 4. Desvio padrão
    for bar, v in zip(bars_s, latest_std):
        bar.set_height(v)
    ax4.set_ylim(10 ** (np.floor(np.log10(min(latest_std))) - 1),
                 10 ** (np.ceil(np.log10(max(latest_std))) + 1))

    # 5. Curtose (eixo linear; sempre mostra a referência 3)
    for bar, v in zip(bars_k, latest_kurt):
        bar.set_height(v)
    ax5.set_ylim(min(min(latest_kurt) * 1.1, 0.0), max(max(latest_kurt) * 1.2, 4.0))

    # 6. Status
    txt_status.set_text(
        f"Corrente : {rms_history[-1]:.3f} A\n"
        f"Frequência: {'válida' if freq_valida else 'INVÁLIDA'}\n"
        f"Transiente: {'SIM' if event_history[-1] else 'não'}\n"
        f"Pacotes  : {total_pacotes}"
    )

    return (line_rms, line_freq, txt_rms, txt_freq, txt_status, *bars_e, *bars_s, *bars_k)


# ==============================================================================
# MAIN LOOP
# ==============================================================================
if __name__ == "__main__":
    try:
        client = mqtt.Client(mqtt.CallbackAPIVersion.VERSION2)
    except AttributeError:
        client = mqtt.Client()

    client.on_connect = on_connect
    client.on_message = on_message

    print(f"[MQTT] Conectando ao Broker em {BROKER_ADDRESS}:{PORT}...")
    client.connect(BROKER_ADDRESS, PORT, 60)
    client.loop_start()

    ani = FuncAnimation(fig, update, interval=100, cache_frame_data=False)

    plt.tight_layout()
    plt.show()

    client.loop_stop()
    client.disconnect()
    print("[SISTEMA] Aplicação encerrada.")
