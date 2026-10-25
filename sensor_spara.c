#include <stdlib.h>
#include <stdio.h>
#include "verktyg.h"

void spara_sensorregister(const char *filnamn, Sensormatning *reg, int antal)
{
    FILE *file = fopen(filnamn, "w");

    if (file == NULL)
    {
        perror("Kunde inte öppna filen");
        return;
    }

    for (int i = 0; i < antal; i++)
    {
        fprintf(file, "%s %.2f\n", reg[i].namn, reg[i].varde);
    }

    fclose(file);
}