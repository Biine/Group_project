#include "verktyg.h"
#include <stdio.h>

double medelvarde_sensorregister(Sensormatning *reg, int antal)
{
    if (antal == 0 || reg == NULL)
    {
        return 0;
    }

    double summa = 0;
    for (int i = 0; i < antal; i++)
    {
        summa += reg[i].varde;
    }

    return summa / antal;
}