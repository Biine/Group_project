#ifndef SENSOROBJEKT_KLASS_H
#define SENSOROBJEKT_KLASS_H

class Sensor {
  protected:  
    char namn[50];
    double senasteVarde;
    int antalMatningar;

  public:
    // Constructors
    Sensor();
    Sensor(const char* sensornamn, double startvarde);

    // Destructor
    virtual ~Sensor();

    // Member functions
    void uppdateraVarde(double nyttVarde);
    void nollstallRakning(); 
    bool arInomGrans(double min, double max) const;
    bool harHogreVarde(const Sensor& annan) const;
    bool bytNamn(const char *nyttNamn);
    virtual void skrivUt() const;

    const char *hamtaNamn() const;
    double hamtaSenasteVarde() const;
    int hamtaAntalMatningar() const;
    bool sattAntalMatningar(int nyttAntal);
    bool arGiltig() const;
    virtual const char *hamtaTyp() const = 0;
};

#endif
