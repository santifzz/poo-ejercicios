#include "Martillo.h"
#include <iostream>

using namespace std;

Martillo::Martillo(float _peso, float _longitud, float _precioDeCompra, string _tipoCabeza)
    : Herramienta::Herramienta(_peso, _longitud, _precioDeCompra){
    nombre = "Martillo";
    tipoCabeza = _tipoCabeza;
}

void Martillo::mostrarInformacion(){
    Herramienta::mostrarInformacion();
    cout << "Tipo de cabeza: " << tipoCabeza << endl;
    cout << "------------------------------------------------------------" << endl;
}
