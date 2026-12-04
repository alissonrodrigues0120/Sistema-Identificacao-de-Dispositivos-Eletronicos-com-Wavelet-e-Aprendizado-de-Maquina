import argparse, csv, json, os
from datetime import datetime
import paho.mqtt.client as mqtt

ap = argparse.ArgumentParser()
ap.add_argument("--rotulo", default="", help="ex: 'geladeira | carregador'")
ap.add_argument("--sessao", default=datetime.now().strftime("%Y%m%d_%H%M%S"), help="nome da sessão (ex: dia2_manha)")
ap.add_argument("--arquivo", default="dataset_nilm_v2.csv")
ap.add_argument("--broker", default="192.168.0.9")
ap.add_argument("--porta", type=int, default=1883)
args = ap.parse_args()

def padronizar(s):                       # mesmo formato do notebook: minúsculo, ordem alfabética, " | "
    partes = [p.strip().lower() for p in s.replace("+", "|").replace(",", "|").split("|") if p.strip()]
    return " | ".join(sorted(partes))

LABEL = padronizar(args.rotulo or input("Carga(s) ligada(s) (ex: geladeira | carregador): ")) or "sem_rotulo"

BANDAS = ["D1", "D2", "D3", "D4", "D5", "A5"]
HEADER = (["timestamp", "rms", "freq", "event"]
          + [f"c{b}" for b in BANDAS] + [f"s{b}" for b in BANDAS] + [f"k{b}" for b in BANDAS]
          + ["label", "sessao"])

if os.path.exists(args.arquivo):
    with open(args.arquivo, newline="", encoding="utf-8") as f:
        if next(csv.reader(f), None) != HEADER:
            raise SystemExit(f"'{args.arquivo}' tem cabeçalho diferente; use outro --arquivo.")
else:
    with open(args.arquivo, "w", newline="", encoding="utf-8") as f:
        csv.writer(f).writerow(HEADER)

n = 0
def on_message(client, userdata, msg):
    global n
    try:
        d = json.loads(msg.payload.decode("utf-8"))
        row = [datetime.now().isoformat(), float(d.get("rms", 0.0)), float(d.get("freq", 0.0)),
               1 if d.get("event", False) else 0]
        row += [d.get(f"c{b}", 0.0) for b in BANDAS]
        row += [d.get(f"s{b}", 0.0) for b in BANDAS]
        row += [d.get(f"k{b}", 0.0) for b in BANDAS]
        row += [LABEL, args.sessao]
        with open(args.arquivo, "a", newline="", encoding="utf-8") as f:
            csv.writer(f).writerow(row)
        n += 1
        print(f"[#{n:05d}] I={row[1]:.3f} A | f={row[2]:.2f} Hz | evento={row[3]} | '{LABEL}' ({args.sessao})")
    except Exception as e:
        print(f"[ERRO] {e}")

def on_connect(client, userdata, flags, rc, properties=None):
    if rc == 0:
        client.subscribe("nilm/monitor/relatorio", 1)
        print(f"[MQTT] Conectado. Gravando '{LABEL}' em '{args.arquivo}' (sessão {args.sessao})")
    else:
        print(f"[MQTT] Falha ao conectar. Código: {rc}")

try:
    client = mqtt.Client(mqtt.CallbackAPIVersion.VERSION2)
except AttributeError:
    client = mqtt.Client()
client.on_connect, client.on_message = on_connect, on_message
client.connect(args.broker, args.porta, 60)

try:
    print("Ctrl+C para encerrar.")
    client.loop_forever()
except KeyboardInterrupt:
    pass
finally:
    client.disconnect()
    print(f"\n{n} amostras salvas em '{args.arquivo}'.")
