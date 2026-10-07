import json
from collections import deque

import numpy as np
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation
import paho.mqtt.client as mqtt

# ==============================================================================
# CONFIGURAÇÕES DO BROKER MQTT E TÓPICO
# ==============================================================================
BROKER_ADDRESS = "192.168.0.5"  # Altere para o IP do seu Broker
PORT = 1883
TOPIC = "nilm/monitor/relatorio"

FREQ_NOMINAL = 60.0  # Hz (use 50.0 se for o caso)

MAX_POINTS = 50
rms_history = deque([0.0] * MAX_POINTS, maxlen=MAX_POINTS)
voltage_history = deque([0.0] * MAX_POINTS, maxlen=MAX_POINTS)       # <--- NOVO
freq_history = deque([FREQ_NOMINAL] * MAX_POINTS, maxlen=MAX_POINTS)  # <--- NOVO
event_history = deque([False] * MAX_POINTS, maxlen=MAX_POINTS)

wavelet_bands = ["cD1", "cD2", "cD3", "cD4", "cD5", "cA5"]
latest_energies = [1e-6] * 6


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
    global latest_energies
    try:
        data = json.loads(msg.payload.decode("utf-8"))

        rms_history.append(data.get("rms", 0.0))
        voltage_history.append(data.get("voltage", 0.0))   # <--- NOVO
        event_history.append(bool(data.get("event", False)))

        # Frequência: ignora 0 (sem sinal) para não estragar o gráfico  <--- NOVO
        f = data.get("freq", 0.0)
        freq_history.append(f if f > 0 else freq_history[-1])

        latest_energies = [max(data.get(b, 1e-8), 1e-8) for b in wavelet_bands]
    except Exception as e:
        print(f"[ERRO] Falha no processamento: {e}")


# ==============================================================================
# INTERFACE GRÁFICA (MATPLOTLIB) - grade 2x2
# ==============================================================================
fig, ((ax1, ax2), (ax3, ax4)) = plt.subplots(2, 2, figsize=(14, 9))
fig.suptitle(
    "Monitoramento NILM - Corrente, Tensão, Frequência e Wavelet db4 (ESP32)",
    fontsize=14,
    fontweight="bold",
)

# --- Gráfico 1: Corrente RMS ---
(line_rms,) = ax1.plot(rms_history, color="#1f77b4", lw=2, label="Corrente RMS")
ax1.set_title("Corrente RMS (A)")
ax1.set_ylabel("Corrente (A)")
ax1.grid(True, linestyle="--", alpha=0.6)
ax1.legend(loc="upper left")
txt_rms = ax1.text(0.98, 0.92, "", transform=ax1.transAxes, ha="right",
                   fontsize=12, fontweight="bold", color="#1f77b4")

# --- Gráfico 2: Tensão RMS ---  <--- NOVO
(line_volt,) = ax2.plot(voltage_history, color="#d62728", lw=2, label="Tensão RMS")
ax2.set_title("Tensão RMS (V)")
ax2.set_ylabel("Tensão (V)")
ax2.grid(True, linestyle="--", alpha=0.6)
ax2.legend(loc="upper left")
txt_volt = ax2.text(0.98, 0.92, "", transform=ax2.transAxes, ha="right",
                    fontsize=12, fontweight="bold", color="#d62728")

# --- Gráfico 3: Frequência ---  <--- NOVO
(line_freq,) = ax3.plot(freq_history, color="#2ca02c", lw=2, label="Frequência")
ax3.axhline(FREQ_NOMINAL, color="gray", linestyle="--", lw=1, label=f"Nominal {FREQ_NOMINAL:.0f} Hz")
ax3.set_title("Frequência da Rede (Hz)")
ax3.set_ylabel("Frequência (Hz)")
ax3.set_xlabel("Amostras")
ax3.grid(True, linestyle="--", alpha=0.6)
ax3.legend(loc="upper left")
txt_freq = ax3.text(0.98, 0.92, "", transform=ax3.transAxes, ha="right",
                    fontsize=12, fontweight="bold", color="#2ca02c")

# --- Gráfico 4: Espectro Wavelet db4 ---
colors = ["#e74c3c", "#e67e22", "#f1c40f", "#2ecc71", "#1abc9c", "#3498db"]
bars = ax4.bar(wavelet_bands, latest_energies, color=colors, edgecolor="black")
ax4.set_title("Energia das Sub-bandas Wavelet (db4)")
ax4.set_ylabel("Energia Média (A²)")
ax4.set_yscale("log")
ax4.grid(True, which="both", linestyle=":", alpha=0.5)


# ==============================================================================
# ATUALIZAÇÃO EM TEMPO REAL
# ==============================================================================
def update(frame):
    # 1. Corrente
    line_rms.set_ydata(rms_history)
    ax1.set_ylim(0, max(max(rms_history) * 1.3, 0.5))
    txt_rms.set_text(f"{rms_history[-1]:.3f} A")
    ax1.set_facecolor("#ffe6e6" if event_history[-1] else "#ffffff")

    # 2. Tensão
    line_volt.set_ydata(voltage_history)
    v_min, v_max = min(voltage_history), max(voltage_history)
    margem_v = max((v_max - v_min) * 0.2, 5.0)
    ax2.set_ylim(max(v_min - margem_v, 0), v_max + margem_v)
    txt_volt.set_text(f"{voltage_history[-1]:.1f} V")

    # 3. Frequência (escala centrada no nominal, abre se sair da faixa)
    line_freq.set_ydata(freq_history)
    desvio = max(abs(max(freq_history) - FREQ_NOMINAL),
                 abs(min(freq_history) - FREQ_NOMINAL), 0.5)
    ax3.set_ylim(FREQ_NOMINAL - desvio * 1.3, FREQ_NOMINAL + desvio * 1.3)
    txt_freq.set_text(f"{freq_history[-1]:.2f} Hz")

    # 4. Wavelet
    for bar, energy in zip(bars, latest_energies):
        bar.set_height(energy)
    ax4.set_ylim(10 ** (np.floor(np.log10(min(latest_energies))) - 1),
                 10 ** (np.ceil(np.log10(max(latest_energies))) + 1))

    return line_rms, line_volt, line_freq, txt_rms, txt_volt, txt_freq, *bars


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



