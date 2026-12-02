#include "../algoritmos.h"

void selectionSort(int v[], int n, Metricas *m)
{
    for (int i = 0; i < n - 1; i++)
    {

        int menor = i;

        for (int j = i + 1; j < n; j++)
        {

            m->comparacoes++;

            // Verificar se encontramos um elemento menor
            if (v[j] < v[menor])
            {
                menor = j;
            }
        }

        // Realizar a troca, caso necessário
        if (menor != i)
        {
            int aux = v[i];
            v[i] = v[menor];
            v[menor] = aux;
            m->trocas++;
        }
    }
}
