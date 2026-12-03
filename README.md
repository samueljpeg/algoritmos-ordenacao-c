# Algoritmos de Ordenação em C

Trabalho prático da terceira unidade da disciplina de Algoritmos e Estruturas de Dados.

**Turma: 02**

## Integrantes

- [Samuel Pinheiro dos Santos](https://github.com/samueljpeg)
- [Tamara Venancia Goudinho dos Santos](https://github.com/tamarapdf)

## 1. Sobre o projeto

O projeto apresenta a implementação e a análise experimental de seis algoritmos de ordenação em linguagem C.

São avaliados o tempo de execução, o número de comparações, as trocas e movimentações, além da relação entre os resultados experimentais e a complexidade teórica.

## 2. Algoritmos implementados

| Algoritmo | Categoria | Melhor caso | Caso médio | Pior caso |
|---|---|---|---|---|
| Bubble Sort | Básico | O(n) | O(n²) | O(n²) |
| Selection Sort | Básico | O(n²) | O(n²) | O(n²) |
| Insertion Sort | Básico | O(n) | O(n²) | O(n²) |
| Merge Sort | Avançado | O(n log n) | O(n log n) | O(n log n) |
| Quick Sort | Avançado | O(n log n) | O(n log n) | O(n²) |
| Heap Sort | Avançado | O(n log n) | O(n log n) | O(n log n) |

## 3. Ambiente de desenvolvimento

O projeto foi desenvolvido em ambiente Linux utilizando o GitHub Codespaces.

| Ferramenta | Versão utilizada |
|---|---|
| Ubuntu | 24.04 LTS |
| GCC | 13.3.0 |
| Git | 2.56.0 |
| GNU Make | 4.3 |
| GCOV | 13.3.0 |
| GPROF | 2.42 |
| Cppcheck | 2.13.0 |
| Python | 3.14.2 |
| Matplotlib | 3.11.2 |

## 4. Estrutura do projeto

```text
algoritmos-ordenacao-c/
├── README.md
├── Makefile
├── .gitignore
├── requirements.txt
├── src/
│   ├── algoritmos.h
│   ├── metricas.h
│   ├── main.c
│   ├── bench.c
│   ├── basicos/
│   │   ├── bubble.c
│   │   ├── selection.c
│   │   └── insertion.c
│   └── avancados/
│       ├── merge.c
│       ├── quick.c
│       └── heap.c
├── tests/
│   └── test_basic.c
├── scripts/
│   └── gerar_graficos.py
└── docs/
    ├── analise.md
    ├── resultados.csv
    ├── cobertura.md
    ├── perfil.md
    ├── cppcheck.md
    ├── qualidade.md
    ├── uso-ia.md
    ├── perfil_bruto.txt
    ├── cppcheck_bruto.txt
    ├── gcov/
    └── graficos/
```

## 5. Como executar

### Clonar o repositório

```bash
git clone https://github.com/samueljpeg/algoritmos-ordenacao-c.git
cd algoritmos-ordenacao-c
```

### Instalar ferramentas no Ubuntu, caso necessário

```bash
sudo apt update
sudo apt install git build-essential cppcheck python3 python3-venv
```

### Compilar

```bash
make
```

### Executar todos os algoritmos

```bash
./sort_main 1000
```

### Executar um algoritmo específico

```bash
./sort_main 10000 quick
```

Algoritmos disponíveis: bubble, selection, insertion, merge, quick e heap.

## 6. Testes e ferramentas de qualidade

| Comando | Finalidade |
|---|---|
| make | Compilar o programa |
| make test | Executar testes automatizados |
| make coverage | Gerar relatório de cobertura |
| make profile | Executar profiling |
| make cppcheck | Realizar análise estática |
| make bench | Executar benchmarking |
| make clean | Remover arquivos intermediários e executáveis |

Exemplo de profiling específico:

```bash
make profile N=50000 ALG=quick
```

## 7. Benchmarking

O benchmarking utiliza entradas aleatórias, crescentes e decrescentes.

Tamanhos utilizados:

- 1.000 elementos;
- 5.000 elementos;
- 10.000 elementos;
- 50.000 elementos;
- 500.000 elementos, apenas para os algoritmos avançados.

Foram avaliadas 81 configurações experimentais, com cinco repetições por configuração, totalizando 405 execuções.

Para reproduzir:

```bash
make bench
```

Os resultados são armazenados em docs/resultados.csv.

## 8. Geração dos gráficos

Utilize uma versão do Python compatível com as dependências registradas em requirements.txt.

```bash
python3 -m venv .venv
source .venv/bin/activate
python -m pip install -r requirements.txt
python scripts/gerar_graficos.py
```

Os nove gráficos são armazenados em docs/graficos/.

## 9. Principais resultados

| Indicador | Resultado obtido |
|---|---|
| Algoritmos implementados | 6 |
| Testes aprovados | 72 de 72 |
| Cobertura dos algoritmos | 97,83% |
| Linhas executadas | 135 de 138 |
| Arquivos analisados pelo Cppcheck | 9 |
| Ocorrências reportadas pelo Cppcheck | 0 |
| Configurações experimentais | 81 |
| Execuções de benchmarking | 405 |
| Gráficos gerados | 9 |

### Comparação de desempenho

Resultados para vetores aleatórios com 50.000 elementos:

| Algoritmo | Tempo médio (ms) |
|---|---:|
| Bubble Sort | 7296,8822 |
| Selection Sort | 3167,9962 |
| Insertion Sort | 514,2496 |
| Merge Sort | 4,8206 |
| Quick Sort | 4,0736 |
| Heap Sort | 4,7632 |

![Comparação dos tempos de execução](docs/graficos/tempo_ms_aleatorio.png)

Os resultados evidenciam a vantagem dos algoritmos avançados para grandes entradas aleatórias.

Os tempos podem variar conforme o ambiente de execução.

## 10. Documentação

- [Análise experimental](docs/analise.md)
- [Resultados do benchmarking](docs/resultados.csv)
- [Relatório de cobertura](docs/cobertura.md)
- [Relatório de profiling](docs/perfil.md)
- [Relatório de análise estática](docs/cppcheck.md)
- [Relatório geral de qualidade](docs/qualidade.md)
- [Documentação do uso de IA](docs/uso-ia.md)
- [Gráficos experimentais](docs/graficos/)

## 11. Histórico de desenvolvimento

O projeto utiliza Git e GitHub para registrar a evolução das implementações, dos testes, das ferramentas de qualidade e da documentação.

O histórico pode ser consultado utilizando:

```bash
git log --oneline
git shortlog -sn
```

## 12. Referências

- [Especificação do trabalho prático](https://lambdageo-edu.github.io/book-estrutura-de-dados/laboratorios/02_trabalho_pratico_ordenacao/)
- [Livro de Estruturas de Dados](https://lambdageo-edu.github.io/book-estrutura-de-dados/)
