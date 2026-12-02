
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "algoritmos.h"

typedef void (*SortFn)(int[], int, Metricas *);

typedef struct
{
    const char *nome;
    SortFn fn;
    int avancado;
} Algoritmo;

/* Gera os tres tipos de entrada */
static void geraEntrada(int v[], int n, const char *tipo)
{
    for (int i = 0; i < n; i++)
    {
        if (strcmp(tipo, "crescente") == 0)
            v[i] = i;
        else if (strcmp(tipo, "decrescente") == 0)
            v[i] = n - i;
        else
            v[i] = rand() % 1000000;
    }
}

/* Verifica se o resultado esta ordenado */
static int estaOrdenado(const int v[], int n)
{
    for (int i = 1; i < n; i++)
    {
        if (v[i - 1] > v[i])
            return 0;
    }

    return 1;
}

int main(void)
{
    const Algoritmo algs[] = {
        {"bubble", bubbleSort, 0},
        {"selection", selectionSort, 0},
        {"insertion", insertionSort, 0},
        {"merge", mergeSort, 1},
        {"quick", quickSort, 1},
        {"heap", heapSort, 1}};

    const char *tipos[] = {
        "aleatorio",
        "crescente",
        "decrescente"};

    const int tamanhos[] = {
        1000, 5000, 10000, 50000, 500000};

    const int REPS = 5;

    srand(42);

    printf("algoritmo,tipo,n,tempo_ms,comparacoes,trocas\n");

    for (int t = 0; t < 5; t++)
    {
        int n = tamanhos[t];

        int *orig = malloc((size_t)n * sizeof(int));
        int *v = malloc((size_t)n * sizeof(int));

        if (orig == NULL || v == NULL)
        {
            free(orig);
            free(v);
            fprintf(stderr, "Falta de memoria\n");
            return 1;
        }

        for (int e = 0; e < 3; e++)
        {
            geraEntrada(orig, n, tipos[e]);

            for (int a = 0; a < 6; a++)
            {
                if (n == 500000 && !algs[a].avancado)
                    continue;

                double tempoTotal = 0.0;
                Metricas m = {0, 0};

                for (int r = 0; r < REPS; r++)
                {
                    memcpy(v, orig, (size_t)n * sizeof(int));

                    m = (Metricas){0, 0};

                    clock_t inicio = clock();

                    algs[a].fn(v, n, &m);

                    clock_t fim = clock();

                    tempoTotal +=
                        1000.0 * (fim - inicio) / CLOCKS_PER_SEC;

                    if (!estaOrdenado(v, n))
                    {
                        fprintf(stderr, "Erro: %s\n", algs[a].nome);
                        free(orig);
                        free(v);
                        return 1;
                    }
                }

                printf("%s,%s,%d,%.6f,%lu,%lu\n",
                       algs[a].nome,
                       tipos[e],
                       n,
                       tempoTotal / REPS,
                       m.comparacoes,
                       m.trocas);

                fflush(stdout);
            }
        }

        free(orig);
        free(v);
    }

    return 0;
}
