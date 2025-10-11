#include "Taladro.h"
#include <iostream>

using namespace std;

Taladro::Taladro(float _peso, float _longitud, float _potencia)
    : Herramienta::Herramienta(_peso, _longitud){
    nombre = "Taladro";
    potencia = _potencia;
}

void Taladro::mostrarInformacion(){

    Herramienta::mostrarInformacion();
    cout << "Potencia: " << potencia << endl;
    cout << "------------------------------------------------------------" << endl;
}
