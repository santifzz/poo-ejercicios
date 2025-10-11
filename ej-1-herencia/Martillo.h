#pragma once
#include <string>

#include "Herramienta.h"

class Martillo : public Herramienta{
private:
    std::string tipoCabeza;
public:
    Martillo(float _peso, float _longitud, std::string _tipoCabeza);

    void setTipoCabeza(std::string _tipoCabeza);

    std::string getTipoCabeza(std::string _tipoCabeza);

    void mostrarInformacion();
};

