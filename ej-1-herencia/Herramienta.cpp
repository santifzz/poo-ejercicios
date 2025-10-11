#include "Herramienta.h"
#include <iostream>

using namespace std;

Herramienta::Herramienta(float _peso, float _longitud){
    nombre = " ";
    peso = _peso;
    longitud = _longitud;
}

//getters
float Herramienta::getPeso(){
    return peso;
}
float Herramienta::getLongitud(){
    return longitud;
}
//fin getters

//setters
void Herramienta::setPeso(float _peso){
    peso = (_peso>0) ? _peso : 0;
}

void Herramienta::setLongitud(float _longitud){
    longitud = (_longitud>0) ? _longitud : 0;
}
//fin setters

//metodos
void Herramienta::mostrarInformacion(){
    cout << "Herramienta: " <<  nombre << endl;    cout << "Peso: " <<  peso << endl;    cout << "Longitud: " <<  longitud << endl;
//fin metodos
}
