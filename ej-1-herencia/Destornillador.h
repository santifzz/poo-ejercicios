#pragma once
#include <string>

#include "Herramienta.h"

class Destornillador : public Herramienta{
private:
    std::string tipoPunta;
public:
    Destornillador(float _peso, float _longitud, std::string _tipoPunta);

    void setTipoPunta(std::string _tipoPunta);

    std::string getTipoPunta(std::string _tipoPunta);

    void mostrarInformacion();
};
