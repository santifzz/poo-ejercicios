#include <iostream>
#include "Martillo.h"
#include "Destornillador.h"
#include "Taladro.h"
#include "TaladroPercutor.h"

using namespace std;

int main()
{
    Martillo m1(0.5, 17, 32, "de bola");
    m1.mostrarInformacion();

    Destornillador d1(0.2, 23, "estrella");
    d1.mostrarInformacion();

    Taladro t1(12, 34, 234);
    t1.mostrarInformacion();

    TaladroPercutor tp1(15, 4, 7.1, 15267);
    tp1.mostrarInformacion();

    return 0;
}
