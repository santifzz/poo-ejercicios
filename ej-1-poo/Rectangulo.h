#pragma once

class Rectangulo{
private:
    int base, altura;
public:
    //Constructor
    Rectangulo(int _b=0, int _a=0);
    void Cargar();
    int calcularArea();
    int calcularPerimetro();
    //Setters
    void setBase(int _base);
    void setAltura(int _altura);
    //Getters
    int getBase();
    int getAltura();
};

