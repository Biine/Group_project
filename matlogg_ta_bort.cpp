#include <stdlib.h>
#include "verktyg.h"

/*
 * Tar bort den senaste matningen fran matloggen.
 *
 * logg: pekare till den dynamiska matloggen.
 * antal: pekare till antalet matningar.
 *
 * Returnerar pekaren till den uppdaterade loggen.
 */
double *ta_bort_senaste_matning(double *logg, int *antal)
{
    // Om loggen redan ar tom, andras ingenting.
    if (logg == NULL || *antal <= 0) {
        return logg;
    }

    // Om endast en matning finns, frigors hela loggen.
    if (*antal == 1) {
        free(logg);
        *antal = 0;
        return NULL;
    }

    // Minska den allokerade storleken med en matning.
    double *ny_logg = (double *) realloc(
        logg,
        (*antal - 1) * sizeof(*logg)
    );

    // Om realloc misslyckas behalls den gamla loggen.
    if (ny_logg == NULL) {
        return logg;
    }

    // Uppdatera antalet endast efter lyckad realloc.
    (*antal)--;

    return ny_logg;
}