#include "../algoritmos.h"

void insertionSort(int v[], int n, Metricas *m)
{
    for (int i = 1; i < n; i++)
    {
        int chave = v[i];
        int j = i - 1;

        // Deslocar os elementos maiores que a chave
        while (j >= 0)
        {
            m->comparacoes++;

            if (v[j] <= chave)
            {
                break;
            }

            v[j + 1] = v[j];
            m->trocas++;
            j--;
        }

        // Inserir a chave na posição correta
        if (j + 1 != i)
        {
            v[j + 1] = chave;
            m->trocas++;
        }
    }
}