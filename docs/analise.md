# Análise Experimental dos Algoritmos de Ordenação

## 1. Objetivo

Avaliar experimentalmente o desempenho dos algoritmos Bubble Sort, Selection Sort, Insertion Sort, Merge Sort, Quick Sort e Heap Sort, comparando os resultados obtidos com suas respectivas complexidades teóricas.

## 2. Metodologia

Os experimentos foram realizados em linguagem C, utilizando o ambiente Linux disponibilizado pelo GitHub Codespaces e o compilador GCC com otimização -O2.

Foram utilizados os seguintes parâmetros:

- Vetores de 1.000, 5.000, 10.000 e 50.000 elementos;
- Vetores de 500.000 elementos para os algoritmos avançados;
- Entradas aleatórias, crescentes e decrescentes;
- Cinco repetições por combinação experimental;
- Semente pseudoaleatória fixa: srand(42);
- Medição de tempo utilizando a função clock();
- Contabilização de comparações e trocas/movimentações.

Foram realizadas 81 combinações experimentais, totalizando 405 execuções.

Os algoritmos receberam cópias dos mesmos vetores originais para cada combinação de tamanho e tipo de entrada. A geração e a cópia dos vetores foram realizadas fora do intervalo cronometrado.

Os tempos registrados correspondem à média das cinco repetições. As métricas de comparações e movimentações correspondem à última repetição, sendo utilizadas entradas idênticas em todas elas.

## 3. Complexidade teórica

| Algoritmo | Melhor caso | Caso médio | Pior caso |
|---|---|---|---|
| Bubble Sort otimizado | O(n) | O(n²) | O(n²) |
| Selection Sort | O(n²) | O(n²) | O(n²) |
| Insertion Sort | O(n) | O(n²) | O(n²) |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) |
| Quick Sort | O(n log n) | O(n log n) | O(n²) |
| Heap Sort | O(n log n)* | O(n log n) | O(n log n) |

*Considerando elementos distintos. Entradas especiais com valores iguais podem apresentar comportamento linear na implementação do Heap Sort.

## 4. Resultados experimentais

### 4.1. Vetores aleatórios

Tempos médios em milissegundos:

| Algoritmo | 1.000 | 5.000 | 10.000 | 50.000 |
|---|---:|---:|---:|---:|
| Bubble | 2,198 | 55,211 | 217,137 | 7296,882 |
| Selection | 1,233 | 31,959 | 127,207 | 3167,996 |
| Insertion | 0,205 | 5,766 | 16,535 | 514,250 |
| Merge | 0,035 | 0,278 | 0,636 | 4,821 |
| Quick | 0,031 | 0,253 | 0,550 | 4,074 |
| Heap | 0,061 | 0,354 | 0,766 | 4,763 |

Os algoritmos básicos apresentaram crescimento acentuado no tempo de execução conforme o aumento do tamanho dos vetores.

O Quick Sort apresentou o menor tempo médio entre os algoritmos avaliados para 50.000 elementos aleatórios, sendo aproximadamente 1.791 vezes mais rápido que o Bubble Sort.

### 4.2. Influência do tipo de entrada

Resultados para vetores de 50.000 elementos, em milissegundos:

| Algoritmo | Aleatório | Crescente | Decrescente |
|---|---:|---:|---:|
| Bubble | 7296,882 | 0,048 | 10087,941 |
| Selection | 3167,996 | 3173,130 | 3174,033 |
| Insertion | 514,250 | 0,075 | 969,413 |
| Merge | 4,821 | 0,945 | 1,684 |
| Quick | 4,074 | 0,384 | 0,416 |
| Heap | 4,763 | 2,766 | 3,817 |

O Bubble Sort otimizado e o Insertion Sort apresentaram desempenho significativamente melhor em vetores previamente ordenados.

O Selection Sort apresentou tempos semelhantes nos três tipos de entrada, pois sua quantidade de comparações não depende da organização inicial dos elementos.

O Quick Sort apresentou bom desempenho nas três entradas avaliadas. A escolha do elemento central como pivô favoreceu o particionamento das entradas crescentes e decrescentes utilizadas, embora não elimine a possibilidade de complexidade quadrática em outras entradas.

### 4.3. Vetores de 500.000 elementos

Tempos médios em milissegundos:

| Algoritmo | Aleatório | Crescente | Decrescente |
|---|---:|---:|---:|
| Merge | 54,089 | 12,941 | 10,904 |
| Quick | 39,468 | 4,119 | 5,340 |
| Heap | 63,711 | 33,790 | 38,154 |

O Quick Sort apresentou o menor tempo médio nos três tipos de entrada para esse tamanho.

Os algoritmos básicos não foram executados com 500.000 elementos devido ao elevado custo computacional esperado.

## 5. Comparações e movimentações

O Selection Sort realizou 1.249.975.000 comparações para todos os tipos de entrada com 50.000 elementos, confirmando seu comportamento quadrático.

O Bubble Sort realizou apenas 49.999 comparações e nenhuma troca para a entrada crescente de 50.000 elementos, evidenciando a eficiência da interrupção antecipada.

O Merge Sort realizou 784.464 movimentações contabilizadas para os três tipos de entrada de 50.000 elementos.

O Quick Sort não realizou trocas na entrada crescente de 50.000 elementos, enquanto realizou 183.024 trocas na entrada aleatória.

As métricas de movimentação devem ser interpretadas considerando as diferenças de implementação. Trocas de elementos e operações de cópia ou deslocamento não possuem necessariamente o mesmo custo.

## 6. Gráficos experimentais

### 6.1. Tempo de execução

![Tempo - entrada aleatória](graficos/tempo_ms_aleatorio.png)

![Tempo - entrada crescente](graficos/tempo_ms_crescente.png)

![Tempo - entrada decrescente](graficos/tempo_ms_decrescente.png)

### 6.2. Comparações

![Comparações - entrada aleatória](graficos/comparacoes_aleatorio.png)

![Comparações - entrada crescente](graficos/comparacoes_crescente.png)

![Comparações - entrada decrescente](graficos/comparacoes_decrescente.png)

### 6.3. Trocas e movimentações

![Movimentações - entrada aleatória](graficos/trocas_aleatorio.png)

![Movimentações - entrada crescente](graficos/trocas_crescente.png)

![Movimentações - entrada decrescente](graficos/trocas_decrescente.png)

Os gráficos utilizam escala logarítmica no eixo horizontal e escala logarítmica simétrica no eixo vertical, permitindo visualizar diferenças expressivas de magnitude e representar valores iguais a zero.

## 7. Limitações dos experimentos

Os tempos de execução podem variar conforme o hardware, a disponibilidade de recursos computacionais, o compilador e as condições do ambiente virtual.

Foi utilizado um vetor original por combinação de tamanho e tipo de entrada, repetido cinco vezes. Portanto, os resultados não representam uma amostragem de diferentes vetores aleatórios para cada tamanho.

A análise utiliza tempos médios, sem apresentar medidas de dispersão.

## 8. Conclusão

Os resultados experimentais apresentaram comportamento compatível com as complexidades teóricas esperadas.

Os algoritmos avançados demonstraram maior eficiência para grandes vetores aleatórios e decrescentes. Entretanto, os algoritmos básicos Bubble Sort otimizado e Insertion Sort apresentaram desempenho competitivo em entradas previamente ordenadas.

Conclui-se que a escolha de um algoritmo de ordenação deve considerar o tamanho da entrada, sua organização inicial, a complexidade computacional e as características da implementação.

Os dados completos encontram-se no arquivo [resultados.csv](resultados.csv), permitindo a reprodução e a conferência dos resultados apresentados.