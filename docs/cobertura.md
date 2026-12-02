# Relatório de Cobertura de Código — GCOV

## 1. Objetivo

Avaliar a cobertura das linhas de código dos seis algoritmos de ordenação por meio dos testes automatizados.

## 2. Metodologia

A cobertura foi obtida utilizando o GCOV e a compilação instrumentada do GCC.

Para reproduzir a análise:

    make coverage

Foram executados 72 testes automatizados:

- 42 testes básicos;
- 18 testes com vetores de 10.000 elementos;
- 12 testes de comparações e movimentações.

Todos os testes foram aprovados.

## 3. Resultados

| Algoritmo | Linhas executadas | Total de linhas | Cobertura |
|---|---:|---:|---:|
| Bubble Sort | 14 | 14 | 100% |
| Selection Sort | 13 | 13 | 100% |
| Insertion Sort | 15 | 15 | 100% |
| Merge Sort | 31 | 33 | 93,94% |
| Quick Sort | 30 | 31 | 96,77% |
| Heap Sort | 32 | 32 | 100% |
| Total | 135 | 138 | 97,83% |

## 4. Linhas não cobertas

### Merge Sort

As linhas 59 e 60 não foram executadas.

Essas linhas correspondem ao tratamento de falha na alocação dinâmica de memória, incluindo a mensagem de erro e o retorno da função.

Durante os testes realizados, não ocorreu falha de alocação.

### Quick Sort

A linha 6, correspondente ao retorno da condição de parada da função recursiva, não foi executada.

As chamadas recursivas são condicionadas à existência de subvetores com mais de um elemento, evitando atingir esse retorno nos testes realizados.

## 5. Conclusão

A cobertura total foi de 97,83%, com 135 das 138 linhas executáveis dos algoritmos.

Os resultados indicam elevada cobertura de linhas, mas não garantem a ausência de defeitos ou a cobertura de todos os caminhos possíveis.

## 6. Evidências

Os relatórios brutos estão disponíveis em [gcov](gcov/).

O resumo está disponível em [resumo.txt](gcov/resumo.txt).
