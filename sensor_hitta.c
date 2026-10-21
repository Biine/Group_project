#include <string.h>
#include "verktyg.h"

/*
 * Söker efter en sensor med ett angivet namn.
 * Returnerar sensorindex vid träff, annars -1.
 */
int hitta_sensor(Sensormatning *reg,
                 int antal,
                 const char *namn)
{
    // TODO: Loop through the sensors.
    // TODO: Compare names using strcmp().
    // TODO: Return index if found.
    if (reg == NULL || namn == NULL || antal <= 0)
    {
        return -1;
    }

    for(int i = 0; i < antal; i++ )
    {
        if (strcmp(reg[i].namn, namn) == 0)
        {
            return i;
        }

    }

    return -1;
}