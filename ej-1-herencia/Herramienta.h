#pragma once
#include <string>

class Herramienta{
protected:
    std::string nombre;
    float peso, longitud, precioDeCompra;
public:
    Herramienta(float _peso=0, float _longitud=0, float _precioDeCompra=0);

    //getters
    float getPeso();
    float getLongitud();
    float getPrecioDeCompra();

    //setters
    void setPeso(float _peso);
    void setLongitud(float _longitud);
    void setPrecioDeCompra(float _precioDeCompra);

    void mostrarInformacion();
};
