#include "../algoritmos.h"

static void heapify(int v[], int n, int i, Metricas *m)
{
    while (i < n / 2)
    {
        int maior = i;
        int esquerda = 2 * i + 1;
        int direita = 2 * i + 2;

        if (esquerda < n)
        {
            m->comparacoes++;

            if (v[esquerda] > v[maior])
                maior = esquerda;
        }

        if (direita < n)
        {
            m->comparacoes++;

            if (v[direita] > v[maior])
                maior = direita;
        }

        if (maior == i)
            break;

        int aux = v[i];
        v[i] = v[maior];
        v[maior] = aux;
        m->trocas++;

        i = maior;
    }
}

void heapSort(int v[], int n, Metricas *m)
{
    if (n < 2)
        return;

    // Construir o Max Heap
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(v, n, i, m);
    }

    // Extrair os maiores elementos
    for (int i = n - 1; i > 0; i--)
    {
        int aux = v[0];
        v[0] = v[i];
        v[i] = aux;
        m->trocas++;

        heapify(v, i, 0, m);
    }
}