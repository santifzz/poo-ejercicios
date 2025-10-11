#pragma once
#include "Taladro.h"

class TaladroPercutor : public Taladro{
private:
    int golpesPorMinuto;
public:
    TaladroPercutor(float _peso, float _longitud, float _potencia, int _golpesPorMinuto);

    int getGolpesPorMinuto(int _golpesPorMinuto);

    void setGolpesPorMinuto(int _golpesPorMinuto);

    void mostrarInformacion();
};
