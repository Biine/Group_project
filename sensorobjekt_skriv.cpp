#include <iostream>
#include <iomanip>
#include "sensorobjekt_klass.h"

void Sensor::skrivUt() const {
    std::cout << namn << ": "
    << std::fixed << std::setprecision(2) << senasteVarde
    << " (" << antalMatningar << " matning(ar) totalt)\n";
}
