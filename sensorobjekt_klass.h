#ifndef SENSOROBJEKT_KLASS_H
#define SENSOROBJEKT_KLASS_H

struct Sensor {
    char namn[50];
    double senasteVarde;
    int antalMatningar;

    // Constructors
    Sensor();
    Sensor(const char* sensornamn, double startvarde);

    // Destructor
    ~Sensor();

    // Member functions
    void uppdateraVarde(double nyttVarde);
    void nollstallRakning(); 
    bool arInomGrans(double min, double max) const;
    bool harHogreVarde(const Sensor& annan) const;
    void bytNamn(const char *nyttNamn);
    void skrivUt() const;
};

#endif
