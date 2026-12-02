#include "../algoritmos.h"

static void ordena(int v[], int baixo, int alto, Metricas *m)
{
    if (baixo >= alto)
        return;

    int i = baixo;
    int j = alto;

    // Pivo do meio para evitar particoes ruins
    // em vetores crescentes ou decrescentes
    int pivo = v[baixo + (alto - baixo) / 2];

    while (i <= j)
    {
        while (1)
        {
            m->comparacoes++;

            if (v[i] >= pivo)
                break;

            i++;
        }

        while (1)
        {
            m->comparacoes++;

            if (v[j] <= pivo)
                break;

            j--;
        }

        if (i <= j)
        {
            if (i != j)
            {
                int aux = v[i];
                v[i] = v[j];
                v[j] = aux;
                m->trocas++;
            }

            i++;
            j--;
        }
    }

    if (baixo < j)
        ordena(v, baixo, j, m);

    if (i < alto)
        ordena(v, i, alto, m);
}

void quickSort(int v[], int n, Metricas *m)
{
    if (n < 2)
        return;

    ordena(v, 0, n - 1, m);
}