#pragma once
#include <string>

#include "Herramienta.h"

class Taladro : public Herramienta{
protected:
    float potencia;
public:
    Taladro(float _peso, float _longitud, float _potencia);

    void setPotencia(float _potencia);

    float getPotencia(float _potencia);

    void mostrarInformacion();
};
