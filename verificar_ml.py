"""
Verifica os acertos do modelo que roda no ESP32, usando o resultado publicado no MQTT.

O firmware publica em 'nilm/monitor/relatorio' um JSON com o campo "device"
(aparelho previsto pelo Random Forest). Este script compara esse campo com o
aparelho que voce informa estar realmente ligado.

Uso:
    python verificar_ml.py                  # pergunta qual aparelho esta ligado
    python verificar_ml.py -l geladeira     # rotulo real informado
    python verificar_ml.py -l geladeira -n 200   # para apos 200 amostras

Ctrl+C encerra e mostra o resumo. Os resultados (CSV por amostra + resumo .txt)
sao salvos na pasta 'resultados/'.
"""
import argparse
import csv
import json
import os
import re
import sys
from collections import Counter, defaultdict
from datetime import datetime

import paho.mqtt.client as mqtt

BROKER_ADDRESS = "192.168.0.9"
PORT = 1883
TOPIC = "nilm/monitor/relatorio"

PASTA_RESULTADOS = os.path.join(os.path.dirname(os.path.abspath(__file__)), "resultados")

linhas = []  # (timestamp, rms, real, previsto, acertou)


def resumo():
    if not linhas:
        return "Nenhuma amostra avaliada."
    total = len(linhas)
    ok = sum(1 for l in linhas if l[4])
    out = [f"Amostras: {total} | Acertos: {ok} | Acuracia: {100*ok/total:.2f}%", "", "Por aparelho real:"]
    por = defaultdict(lambda: [0, 0])
    for l in linhas:
        por[l[2]][1] += 1
        por[l[2]][0] += l[4]
    for r, (a, t) in sorted(por.items()):
        out.append(f"  {r:<16} {a:>5}/{t:<5} {100*a/t:6.2f}%")

    classes = sorted({l[3] for l in linhas} | {l[2] for l in linhas})
    cont = defaultdict(Counter)
    for l in linhas:
        cont[l[2]][l[3]] += 1
    out += ["", "Matriz de confusao (linhas = real, colunas = previsto pelo ESP32):",
            f"  {'':<16}" + "".join(f"{c[:12]:>14}" for c in classes)]
    for r in sorted(cont):
        out.append(f"  {r:<16}" + "".join(f"{cont[r][c]:>14}" for c in classes))
    return "\n".join(out)


def salvar(prefixo):
    os.makedirs(PASTA_RESULTADOS, exist_ok=True)
    base = os.path.join(PASTA_RESULTADOS, f"{prefixo}_{datetime.now():%Y%m%d_%H%M%S}")
    with open(base + ".csv", "w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["timestamp", "rms", "real", "previsto_esp32", "acertou"])
        for l in linhas:
            w.writerow([l[0], l[1], l[2], l[3], int(l[4])])
    with open(base + "_resumo.txt", "w", encoding="utf-8") as f:
        f.write(resumo() + "\n")
    return base


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("-l", "--label", help="aparelho realmente ligado (ex: geladeira)")
    ap.add_argument("-n", type=int, default=0, help="parar apos N amostras (0 = ate Ctrl+C)")
    ap.add_argument("--broker", default=BROKER_ADDRESS)
    ap.add_argument("--port", type=int, default=PORT)
    args = ap.parse_args()

    real = (args.label or input("Aparelho realmente ligado agora (ex: geladeira): ")).strip().lower()
    if not real:
        sys.exit("Rotulo vazio.")

    def on_message(client, userdata, msg):
        try:
            d = json.loads(msg.payload.decode("utf-8"))
        except json.JSONDecodeError:
            print("[ERRO] Pacote JSON invalido, ignorado.")
            return
        if "device" not in d:
            print("[AVISO] Pacote sem campo 'device' (firmware antigo?), ignorado.")
            return
        prev = str(d["device"]).strip().lower()
        ok = prev == real
        linhas.append((datetime.now().isoformat(), d.get("rms", ""), real, prev, ok))
        n = len(linhas)
        acc = 100 * sum(1 for l in linhas if l[4]) / n
        print(f"[#{n:05d}] I={float(d.get('rms', 0)):.3f} A | ESP32 previu={prev:<13} "
              f"real='{real}' {'OK ' if ok else 'ERRO'} | acuracia={acc:.1f}%")
        if args.n and n >= args.n:
            client.disconnect()

    def on_connect(client, userdata, flags, rc, properties=None):
        if rc == 0:
            print(f"[MQTT] Conectado a {args.broker}:{args.port}, topico '{TOPIC}'. Ctrl+C para encerrar.")
            client.subscribe(TOPIC)
        else:
            print(f"[MQTT] Falha ao conectar. Codigo: {rc}")

    try:
        client = mqtt.Client(mqtt.CallbackAPIVersion.VERSION2)
    except AttributeError:
        client = mqtt.Client()
    client.on_connect = on_connect
    client.on_message = on_message
    client.connect(args.broker, args.port, 60)
    try:
        client.loop_forever()
    except KeyboardInterrupt:
        client.disconnect()

    print("\n" + "=" * 60 + "\n" + resumo() + "\n" + "=" * 60)
    if linhas:
        print("Salvo em: " + salvar(re.sub(r"[^a-z0-9]+", "_", real).strip("_")) + " (.csv / _resumo.txt)")


if __name__ == "__main__":
    main()
