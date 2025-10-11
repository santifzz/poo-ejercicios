#include <iostream>

#include "TaladroPercutor.h"
#include "Taladro.h"

using namespace std;

TaladroPercutor::TaladroPercutor(float _peso, float _longitud, float _potencia, int _golpesPorMinuto)
:Taladro::Taladro(_peso, _longitud, _potencia){
    nombre = "Taladro Percutor";
    golpesPorMinuto = _golpesPorMinuto;
}

void TaladroPercutor::mostrarInformacion(){
    Taladro::mostrarInformacion();
    cout << "Golpes por minuto: " << golpesPorMinuto << endl;
    cout << "----------------------------------------------------------" << endl;
}
