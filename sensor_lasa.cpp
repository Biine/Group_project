#include <stdlib.h>
#include <stdio.h>
#include "verktyg.h"

Sensormatning *lasa_sensorregister(const char *filnamn, int *antal_ut)
{
    FILE *file = fopen(filnamn, "r");
    Sensormatning *reg = NULL;
    int antal = 0;

    if (file == NULL)
    {
        perror("Kunde inte oppna filen");
        *antal_ut = 0;
        return NULL;
    }

    char namn[50];
    double varde;

    while (fscanf(file, "%49s %lf", namn, &varde) == 2)
    {
        reg = lagg_till_sensormatning(reg, &antal, namn, varde);
    }

    fclose(file);
    *antal_ut = antal;

    return reg;
}