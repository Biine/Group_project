#include<stdio.h>
#include<stdlib.h>

double *lagg_till_matning(double *logg, int *antal, double varde)
{
    double *ny_logg;
    if (logg == NULL)
    {
        ny_logg = (double *) malloc(sizeof(double));
    } 
    else
    {
        ny_logg = (double *) realloc(logg, (*antal + 1) * sizeof(double));
    }

    if(ny_logg == NULL)
    {
        printf("Minne kunde inte allokeras\n");
        return logg;
    }
  
    ny_logg[*antal]= varde;
    (*antal)++; 

    return ny_logg;
    

 // TODO: om ny_logg ar NULL, skriv ett felmeddelande och
 // returnera ”logg” oforandrad.
 //
 // TODO: annars, lagg in ”varde” sist i ny_logg, oka *antal
 // med ett, och returnera ny_logg.
 }
