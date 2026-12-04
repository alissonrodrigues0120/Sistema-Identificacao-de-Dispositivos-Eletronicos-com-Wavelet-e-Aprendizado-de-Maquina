# diagnostico_bancada.py
import pandas as pd
from sklearn.metrics import classification_report

arquivos = {
    "geladeira": "leituras_esp_20261204_125016.csv",
    "liquidificador": "leituras_esp_20261204_131014.csv",
    "sanduicheira": "leituras_esp_20261204_131540.csv",
}

dfs = []
for classe_real, arq in arquivos.items():
    d = pd.read_csv(arq)
    d["label"] = classe_real
    ativos = d[d["predicao"] != "sem carga"]
    print(f"\n=== {classe_real.upper()} (ativos: {len(ativos)}/{len(d)}) ===")
    print(f"RMS médio: {ativos['rms'].mean():.3f} A | mín={ativos['rms'].min():.3f} A | máx={ativos['rms'].max():.3f} A")
    print(ativos["predicao"].value_counts().to_string())
    dfs.append(ativos)

tudo = pd.concat(dfs, ignore_index=True)
print("\n=== RELATÓRIO CONSOLIDADO NA BANCADA ===")
print(classification_report(tudo["label"], tudo["predicao"], digits=3, zero_division=0))
