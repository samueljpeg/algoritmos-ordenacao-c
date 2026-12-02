# Relatório de Profiling — GPROF

## 1. Objetivo

Identificar as funções responsáveis pelo maior consumo de tempo durante a execução dos algoritmos de ordenação.

## 2. Metodologia

O profiling foi realizado com um vetor aleatório de 50.000 elementos.

Foram utilizadas as seguintes opções de compilação:

- -pg: habilita a instrumentação para profiling;
- -g: inclui informações de depuração;
- -O0: desabilita as otimizações do compilador.

Para reproduzir a análise:

    make profile

## 3. Resultados

O tempo total amostrado foi de 10,42 segundos, com intervalo de amostragem de 0,01 segundo.

| Função | Tempo próprio (s) | Percentual | Chamadas |
|---|---:|---:|---:|
| bubbleSort | 6,33 | 60,75% | 1 |
| selectionSort | 2,43 | 23,32% | 1 |
| insertionSort | 1,64 | 15,74% | 1 |
| heapify | 0,01 | 0,10% | 74999 |
| intercala | 0,01 | 0,10% | 49999 |

## 4. Análise dos resultados

O Bubble Sort apresentou o maior consumo de tempo, seguido pelo Selection Sort e pelo Insertion Sort.

Os três algoritmos básicos concentraram aproximadamente 99,81% do tempo amostrado.

Esse comportamento é compatível com a complexidade quadrática desses algoritmos para entradas aleatórias.

Os algoritmos avançados apresentaram menor consumo de tempo nesse experimento.

## 5. Limitações

O GPROF utiliza amostragem. Portanto, funções com tempo registrado como 0,00 segundo não necessariamente possuem custo de execução nulo.

Além disso, os resultados foram obtidos sem otimização do compilador e não devem ser comparados diretamente aos tempos do benchmarking realizado com -O2.

## 6. Conclusão

O profiling permitiu identificar os principais gargalos de desempenho e demonstrou a diferença de custo computacional entre os algoritmos básicos e avançados para a entrada utilizada.

## 7. Evidências

O relatório completo está disponível em [perfil_bruto.txt](perfil_bruto.txt).
