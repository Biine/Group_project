#include <stdlib.h>
#include "verktyg.h"

double *kopiera_matlogg(double *logg, int antak)
{
    if (antal == 0 || logg == NULL)
    {
        return NULL;
    }

    double *kopia = malloc(antal * sizeof(double));
    if (kopia == NULL)
    {
        return NULL;
    }

    for (int i = 0; i < antal; i++)
    {
        kopia[i] = logg[i];
    }
    return kopia;
}