
import csv
from pathlib import Path

import matplotlib

matplotlib.use("Agg")

import matplotlib.pyplot as plt

# Diretorios do projeto
RAIZ = Path(__file__).resolve().parent.parent
ARQUIVO = RAIZ / "docs" / "resultados.csv"
SAIDA = RAIZ / "docs" / "graficos"

SAIDA.mkdir(parents=True, exist_ok=True)

# Leitura dos resultados
with ARQUIVO.open(encoding="utf-8") as arquivo:
    dados = list(csv.DictReader(arquivo))

algoritmos = [
    "bubble", "selection", "insertion",
    "merge", "quick", "heap"
]

tipos = ["aleatorio", "crescente", "decrescente"]

# Validacao das combinacoes experimentais
esperados = {
    (alg, tipo, n)
    for alg in algoritmos
    for tipo in tipos
    for n in [1000, 5000, 10000, 50000, 500000]
    if n != 500000 or alg in ["merge", "quick", "heap"]
}

obtidos = {
    (d["algoritmo"], d["tipo"], int(d["n"]))
    for d in dados
}

if len(dados) != 81 or obtidos != esperados:
    raise ValueError("CSV incompleto ou com combinacoes incorretas")

# Metricas que serao representadas
metricas = {
    "tempo_ms": "Tempo medio (ms)",
    "comparacoes": "Numero de comparacoes",
    "trocas": "Trocas / movimentacoes"
}

for metrica, rotulo in metricas.items():
    for tipo in tipos:

        plt.figure(figsize=(10, 6))

        for alg in algoritmos:

            registros = [
                d for d in dados
                if d["algoritmo"] == alg
                and d["tipo"] == tipo
            ]

            registros.sort(key=lambda d: int(d["n"]))

            x = [int(d["n"]) for d in registros]
            y = [float(d[metrica]) for d in registros]

            plt.plot(x, y, marker="o", label=alg)

        plt.title(f"{rotulo} - Entrada {tipo}")
        plt.xlabel("Tamanho do vetor (n)")
        plt.ylabel(rotulo)
        plt.xscale("log")

        # Permite representar valores iguais a zero
        plt.yscale("symlog", linthresh=1)

        plt.grid(True, alpha=0.3)
        plt.legend()
        plt.tight_layout()

        destino = SAIDA / f"{metrica}_{tipo}.png"

        plt.savefig(destino, dpi=200)
        plt.close()

        print(f"Grafico gerado: {destino.name}")

print("Todos os graficos foram gerados com sucesso!")
