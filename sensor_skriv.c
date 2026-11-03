#include "verktyg.h"
#include <stdio.h>

void skriv_sensorregister(Sensormatning *reg, int antal)
{
    if (antal == 0)
    {
        printf("Sensorregistret är tomt!\n");
        return;
    }

   for(int i=0; i<antal;i++)
   {
    printf( "%s: %.2f\n", reg[i].namn ,reg[i].varde);
   }
}