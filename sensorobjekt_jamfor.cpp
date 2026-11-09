#include "sensorobjekt_klass.h"

bool Sensor::harHogreVarde(const Sensor& annan) const {

    //Compare senasteVarde with annan.senasteVarde
    return senasteVarde > annan.senasteVarde;

}