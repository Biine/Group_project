#include "verktyg.h"

int raknar_primtal_i_array(int tal[], int antal)
{
    int count = 0;

    for (int i = 0; i < antal; i++)
    {
        if (ar_primtal(tal[i]))
        {
            count++;
        }
    }

    return count;
}