# Relatório de Qualidade do Código

## 1. Testes automatizados

Foram executados 72 testes automatizados, contemplando os seis algoritmos de ordenação.

- 42 testes básicos;
- 18 testes com vetores de 10.000 elementos;
- 12 testes de comparações e movimentações.

Todos os testes foram aprovados.

## 2. Análise estática — Cppcheck

Foram analisados oito arquivos de código-fonte, sem ocorrências reportadas nas categorias habilitadas.

## 3. Cobertura de código — GCOV

| Algoritmo | Cobertura |
|---|---:|
| Bubble Sort | 100% |
| Selection Sort | 100% |
| Insertion Sort | 100% |
| Merge Sort | 93,94% |
| Quick Sort | 96,77% |
| Heap Sort | 100% |
| Total dos algoritmos | 97,83% |

Foram executadas 135 das 138 linhas executáveis dos algoritmos.

## 4. Análise de desempenho — GPROF

O profiling foi realizado utilizando um vetor de 50.000 elementos e compilação com as opções -pg, -g e -O0.

| Função | Percentual do tempo |
|---|---:|
| bubbleSort | 60,75% |
| selectionSort | 23,32% |
| insertionSort | 15,74% |
| heapify | 0,10% |
| intercala | 0,10% |

O Bubble Sort apresentou o maior consumo de tempo. Os três algoritmos básicos concentraram aproximadamente 99,81% do tempo amostrado.

## 5. Conclusão

Os resultados demonstram que os algoritmos passaram nos testes realizados, apresentaram elevada cobertura de código e não tiveram problemas reportados pela análise estática.

A análise de desempenho evidenciou a diferença de eficiência entre os algoritmos básicos e avançados para a entrada utilizada. Os resultados do profiling não substituem os experimentos de benchmarking com compilação otimizada.