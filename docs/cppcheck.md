# Relatório de Análise Estática — Cppcheck

## 1. Objetivo

Identificar possíveis problemas de código, desempenho, estilo e portabilidade por meio de análise estática.

## 2. Ferramenta utilizada

Cppcheck, versão 2.13.0.

A análise considerou o padrão C11 e as seguintes categorias:

- warning;
- style;
- performance;
- portability.

## 3. Metodologia

A análise pode ser reproduzida utilizando:

    make cppcheck

O comando utilizado pelo Makefile é:

    cppcheck --enable=warning,style,performance,portability --std=c11 --inline-suppr --suppress=missingIncludeSystem src tests

## 4. Arquivos analisados

| Arquivo | Resultado |
|---|---|
| src/basicos/bubble.c | Sem ocorrências |
| src/basicos/selection.c | Sem ocorrências |
| src/basicos/insertion.c | Sem ocorrências |
| src/avancados/merge.c | Sem ocorrências |
| src/avancados/quick.c | Sem ocorrências |
| src/avancados/heap.c | Sem ocorrências |
| src/main.c | Sem ocorrências |
| src/bench.c | Sem ocorrências |
| tests/test_basic.c | Sem ocorrências |

## 5. Resultados

- Total de arquivos analisados: 9.
- Ocorrências reportadas: 0.
- Análise concluída: 100% dos arquivos selecionados.

Nenhuma ocorrência foi reportada nas categorias habilitadas.

## 6. Conclusão

A análise estática não identificou problemas nas categorias verificadas.

Esse resultado complementa os testes automatizados, mas não garante a ausência de todos os possíveis defeitos no código.

## 7. Evidências

O arquivo [cppcheck_bruto.txt](cppcheck_bruto.txt) contém a saída de diagnóstico da ferramenta.

O arquivo está vazio porque nenhuma ocorrência foi reportada.
