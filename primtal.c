#include "verktyg.h"

int ar_primtal(int tal)
{
    if (tal < 2)
    {
        return 0;
    }

    for (int i = 2; i < tal; i++)
    {
        if (tal % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int raknar_primtal_i_array(int tal[], int antal)
{
<<<<<<< HEAD
    // Sparar count i en variabel
=======
    // Kontrollerar om talet ar primtal ///////
>>>>>>> dalila/konflikt-b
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