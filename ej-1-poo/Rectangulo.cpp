#include "Rectangulo.h "
#include <iostream>

using namespace std;

Rectangulo::Rectangulo(int _b, int _a){
    base = _b;
    altura = _a;
}

void Rectangulo::Cargar(){
    int _base, _altura;
    cout << "Ingrese base: " ;
    cin >> _base;
    setBase(_base);
    cout << "Ingrese altura: " ;
    cin >> _altura;
    setAltura(_altura);
}

int Rectangulo::calcularArea(){
    return base*altura;
}

int Rectangulo::calcularPerimetro(){
    return 2*(base+altura);
}

//setters
void Rectangulo::setBase(int _base){
    if(_base>0) base = _base;
}

void Rectangulo::setAltura(int _altura){
    if(_altura>0) altura = _altura;
}

//getters
int Rectangulo::getBase(){ return base; }

int Rectangulo::getAltura(){ return altura; }

