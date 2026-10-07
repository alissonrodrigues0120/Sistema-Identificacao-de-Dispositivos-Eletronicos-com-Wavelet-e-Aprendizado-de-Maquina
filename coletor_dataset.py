import csv
from datetime import datetime
import json
import os
import paho.mqtt.client as mqtt

# Configurações do Broker MQTT
BROKER_ADDRESS = "192.168.0.5"  # Altere para o IP do seu broker
PORT = 1883
TOPIC = "nilm/monitor/relatorio"
CSV_FILE = "dataset_nilm.csv"

# Cabeçalho do dataset (ordem das colunas)
HEADER = [
    "timestamp",
    "rms",
    "voltage",   # <--- NOVO
    "freq",      # <--- NOVO
    "power_va",  # <--- NOVO (potência aparente = V * I)
    "event",
    "cD1",
    "cD2",
    "cD3",
    "cD4",
    "cD5",
    "cA5",
    "label",
]

# 1. Pergunta o nome do equipamento que será ligado no teste atual
print("=" * 60)
print("     GERADOR DE DATASET PARA MACHINE LEARNING (NILM)     ")
print("=" * 60)
LABEL = (
    input("Digite a classe/equipamento para este teste (ex: geladeira, microondas, desligado): ")
    .strip()
    .lower()
)
if not LABEL:
  LABEL = "sem_rotulo"

amostras_gravadas = 0


# 2. Prepara o CSV: cria se não existir; se existir com cabeçalho antigo, faz backup
def preparar_csv():
  if os.path.exists(CSV_FILE):
    with open(CSV_FILE, "r", newline="", encoding="utf-8") as f:
      cabecalho_atual = next(csv.reader(f), None)

    if cabecalho_atual == HEADER:
      print(f"[SISTEMA] Usando arquivo existente '{CSV_FILE}'.")
      return

    # Cabeçalho antigo (sem voltage/freq): renomeia para não misturar colunas
    backup = f"{os.path.splitext(CSV_FILE)[0]}_antigo_{datetime.now():%Y%m%d_%H%M%S}.csv"
    os.rename(CSV_FILE, backup)
    print(f"[AVISO] Cabeçalho antigo detectado. Arquivo movido para '{backup}'.")

  with open(CSV_FILE, "w", newline="", encoding="utf-8") as f:
    csv.writer(f).writerow(HEADER)
  print(f"[SISTEMA] Arquivo '{CSV_FILE}' criado com sucesso.")


preparar_csv()


# 3. Callback executado ao receber cada pacote MQTT do ESP32
def on_message(client, userdata, msg):
  global amostras_gravadas
  try:
    data = json.loads(msg.payload.decode("utf-8"))

    rms = float(data.get("rms", 0.0))
    voltage = float(data.get("voltage", 0.0))
    freq = float(data.get("freq", 0.0))
    power_va = rms * voltage
    event = 1 if data.get("event", False) else 0

    row = [
        datetime.now().isoformat(),
        rms,
        voltage,
        freq,
        round(power_va, 3),
        event,
        data.get("cD1", 0.0),
        data.get("cD2", 0.0),
        data.get("cD3", 0.0),
        data.get("cD4", 0.0),
        data.get("cD5", 0.0),
        data.get("cA5", 0.0),
        LABEL,
    ]

    with open(CSV_FILE, "a", newline="", encoding="utf-8") as f:
      csv.writer(f).writerow(row)

    amostras_gravadas += 1
    print(
        f"[#{amostras_gravadas:05d}] I: {rms:.3f} A | V: {voltage:.1f} V | "
        f"f: {freq:.2f} Hz | S: {power_va:.1f} VA | "
        f"Transiente: {bool(event)} | Classe: '{LABEL}'"
    )

  except json.JSONDecodeError:
    print("[ERRO] Falha ao decodificar pacote JSON do ESP32.")
  except Exception as e:
    print(f"[ERRO] Falha na gravação: {e}")


def on_connect(client, userdata, flags, rc, properties=None):
  if rc == 0:
    print(f"[MQTT] Conectado! Gravando amostras para a classe '{LABEL}'...")
    client.subscribe(TOPIC)
  else:
    print(f"[MQTT] Falha ao conectar. Código: {rc}")


if __name__ == "__main__":
  try:
    client = mqtt.Client(mqtt.CallbackAPIVersion.VERSION2)  # paho-mqtt >= 2.0.0
  except AttributeError:
    client = mqtt.Client()

  client.on_connect = on_connect
  client.on_message = on_message

  client.connect(BROKER_ADDRESS, PORT, 60)
  print(f"[SISTEMA] Pressione Ctrl+C para encerrar a coleta da classe '{LABEL}'.")

  try:
    client.loop_forever()
  except KeyboardInterrupt:
    print(
        f"\n[SISTEMA] Coleta encerrada para '{LABEL}'. "
        f"{amostras_gravadas} amostras salvas em '{CSV_FILE}'."
    )
    client.disconnect()
