#include <iostream>
#include "Rectangulo.h"

using namespace std;

int main()
{
    Rectangulo obj1(3, 2), obj;
    //obj1.Cargar();
    cout << "El area del rectangulo es: " << obj1.calcularArea() <<endl;
    cout << "El perimetro del rectangulo es: " << obj1.calcularPerimetro() ;
    return 0;
}
