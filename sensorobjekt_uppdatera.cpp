#include "sensorobjekt_klass.h"

void Sensor::uppdateraVarde(double nyttVarde) {
    //Update senasteVarde
    senasteVarde = nyttVarde;
    //Increase antalMatningar
    antalMatningar++;
}