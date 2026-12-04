# registrador_esp.py – gravação segura na própria pasta do script (18 atributos DWT + predição)
import argparse, csv, json, os
from datetime import datetime
from pathlib import Path
import paho.mqtt.client as mqtt

PASTA_SCRIPT = Path(__file__).resolve().parent if "__file__" in globals() else Path.cwd()

ap = argparse.ArgumentParser()
ap.add_argument("--broker", default="192.168.0.9")
ap.add_argument("--porta", type=int, default=1883)
ap.add_argument("--rotulo", default="", help="carga realmente ligada, ex: 'geladeira' (opcional)")
ap.add_argument("--arquivo", default="", help="nome ou caminho do CSV (padrão: salva na pasta do script)")
args = ap.parse_args()

# Define o caminho final garantindo que fique na mesma pasta do script por padrão
if args.arquivo:
    caminho_csv = Path(args.arquivo)
    if not caminho_csv.is_absolute() and caminho_csv.parent == Path("."):
        caminho_csv = PASTA_SCRIPT / caminho_csv
else:
    caminho_csv = PASTA_SCRIPT / f"leituras_esp_{datetime.now():%Y%m%d_%H%M%S}.csv"

caminho_csv.parent.mkdir(parents=True, exist_ok=True)

TOPIC_REL = "nilm/monitor/relatorio"
BANDAS = ("D1", "D2", "D3", "D4", "D5", "A5")
FEAT_COLS = [f"{p}{b}" for p in ("c", "s", "k") for b in BANDAS]
HEADER = ["timestamp", "rms", "freq", "event", *FEAT_COLS, "label", "predicao"]

n = acertos = ativos = acertos_ativos = 0
novo = (not caminho_csv.exists()) or (caminho_csv.stat().st_size == 0)

with open(caminho_csv, "a", newline="", encoding="utf-8") as arq:
    w = csv.writer(arq)
    if novo:
        w.writerow(HEADER)
        arq.flush()

    def on_message(client, userdata, msg):
        global n, acertos, ativos, acertos_ativos
        if msg.topic != TOPIC_REL:
            return
        try:
            d = json.loads(msg.payload.decode("utf-8"))
            rms = float(d.get("rms", 0.0))
            freq = float(d.get("freq", 0.0))
            event = 1 if d.get("event", False) else 0
            predicao = str(d.get("classe", "")).strip()
            feats = [float(d.get(col, 0.0)) for col in FEAT_COLS]

            w.writerow([datetime.now().isoformat(), rms, freq, event, *feats, args.rotulo, predicao])
            arq.flush()
            n += 1

            # Força gravação física no disco a cada 10 leituras (~1 s) contra queda de energia
            if n % 10 == 0:
                os.fsync(arq.fileno())

            ok = ""
            if args.rotulo and predicao:
                acertou = int(predicao == args.rotulo)
                acertos += acertou
                if predicao != "sem carga":
                    ativos += 1
                    acertos_ativos += acertou
                ok = "✓" if acertou else "✗"

            print(f"[#{n:05d}] I={rms:.3f} A | f={freq:.2f} Hz | ev={event} | previsto: {predicao or '-'} {ok}")
        except Exception as e:
            print(f"[ERRO] {e}")

    def on_connect(client, userdata, flags, rc, properties=None):
        if rc == 0:
            client.subscribe(TOPIC_REL, qos=1)
            print(f"[MQTT] Conectado em {args.broker}:{args.porta}")
            print(f"[ARQUIVO] Salvando em: {caminho_csv} (rótulo: '{args.rotulo or 'não informado'}')")
        else:
            print(f"[MQTT] Falha ao conectar. Código: {rc}")

    try:
        client = mqtt.Client(mqtt.CallbackAPIVersion.VERSION2)
    except AttributeError:
        client = mqtt.Client()

    client.reconnect_delay_set(min_delay=1, max_delay=10)
    client.on_connect, client.on_message = on_connect, on_message
    client.connect(args.broker, args.porta, 60)

    try:
        print("Ctrl+C para encerrar com segurança.")
        client.loop_forever()
    except KeyboardInterrupt:
        pass
    finally:
        arq.flush()
        os.fsync(arq.fileno())
        client.disconnect()

print(f"\n{n} leituras salvas com segurança em '{caminho_csv}'.")
if args.rotulo and n:
    print(f"Acerto total: {acertos}/{n} = {acertos/n:.1%}")
    if ativos:
        print(f"Acerto com carga ativa (ignorando 'sem carga'): {acertos_ativos}/{ativos} = {acertos_ativos/ativos:.1%}")
