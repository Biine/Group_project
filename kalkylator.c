#include "verktyg.h"

double berakna (double a, double b, char operatortecken){


        if (operatortecken == '+'){
            return a+b;
        
        }else if (operatortecken == '-'){
            return a-b;
        
        }else if(operatortecken == '*'){
            return a*b;

        }else if(operatortecken == '/'){
            if (a == 0 || b == 0){
                return 0;
            }
            return a/b;

        }else
            return 0;
            



}


void byt_plats (double *a, double *b){


    double temp = *a;
    *a = *b;
    *b = temp;



}
