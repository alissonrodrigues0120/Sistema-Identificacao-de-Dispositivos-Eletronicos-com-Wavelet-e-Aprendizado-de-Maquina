# registrador_esp.py  –  salva as leituras do ESP32 + a classe prevista pelo modelo embarcado
import argparse, csv, json, os
from datetime import datetime
import paho.mqtt.client as mqtt

ap = argparse.ArgumentParser()
ap.add_argument("--broker", default="192.168.0.9")
ap.add_argument("--porta", type=int, default=1883)
ap.add_argument("--rotulo", default="", help="carga realmente ligada, ex: 'geladeira | carregador' (opcional)")
ap.add_argument("--arquivo", default=f"leituras_esp_{datetime.now():%Y%m%d_%H%M%S}.csv")
args = ap.parse_args()

TOPIC_REL, TOPIC_CLS = "nilm/monitor/relatorio", "nilm/monitor/classe"
HEADER = ["timestamp", "rms", "freq", "event", "cD1", "cD2", "cD3", "cD4", "cD5", "cA5", "label", "predicao"]

novo = not os.path.exists(args.arquivo)
arq = open(args.arquivo, "a", newline="", encoding="utf-8")
w = csv.writer(arq)
if novo:
    w.writerow(HEADER)

pendente = None            # leitura aguardando a classe prevista
n = acertos = 0

def gravar(rel, predicao):
    global n, acertos
    row = [rel["ts"], rel["rms"], rel["freq"], rel["event"],
           rel["cD1"], rel["cD2"], rel["cD3"], rel["cD4"], rel["cD5"], rel["cA5"],
           args.rotulo, predicao]
    w.writerow(row); arq.flush()
    n += 1
    ok = ""
    if args.rotulo and predicao:
        acertos += int(predicao == args.rotulo)
        ok = "✓" if predicao == args.rotulo else "✗"
    print(f"[#{n:05d}] I={rel['rms']:.3f} A | f={rel['freq']:.2f} Hz | evento={rel['event']} | previsto: {predicao or '-'} {ok}")

def on_message(client, userdata, msg):
    global pendente
    try:
        if msg.topic == TOPIC_REL:
            if pendente is not None:          # chegou outra leitura sem classe: grava a anterior sem previsão
                gravar(pendente, "")
            d = json.loads(msg.payload.decode("utf-8"))
            pendente = dict(ts=datetime.now().isoformat(),
                            rms=float(d.get("rms", 0.0)), freq=float(d.get("freq", 0.0)),
                            event=1 if d.get("event", False) else 0,
                            **{k: d.get(k, 0.0) for k in ("cD1", "cD2", "cD3", "cD4", "cD5", "cA5")})
        elif msg.topic == TOPIC_CLS and pendente is not None:
            gravar(pendente, msg.payload.decode("utf-8").strip())
            pendente = None
    except Exception as e:
        print(f"[ERRO] {e}")

def on_connect(client, userdata, flags, rc, properties=None):
    if rc == 0:
        client.subscribe([(TOPIC_REL, 1), (TOPIC_CLS, 1)])
        print(f"[MQTT] Conectado. Gravando em '{args.arquivo}' (rótulo real: '{args.rotulo or 'não informado'}')")
    else:
        print(f"[MQTT] Falha ao conectar. Código: {rc}")

try:
    client = mqtt.Client(mqtt.CallbackAPIVersion.VERSION2)   # paho-mqtt >= 2.0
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
    client.disconnect(); arq.close()
    print(f"\n{n} leituras salvas em '{args.arquivo}'.")
    if args.rotulo and n:
        print(f"Acerto do modelo embarcado: {acertos}/{n} = {acertos/n:.1%}")
