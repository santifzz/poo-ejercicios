#include "Destornillador.h"
#include <iostream>

using namespace std;

Destornillador::Destornillador(float _peso, float _longitud, string _tipoPunta)
    : Herramienta::Herramienta(_peso, _longitud){
    nombre = "Destornillador";
    tipoPunta = _tipoPunta;
}

void Destornillador::mostrarInformacion(){

    Herramienta::mostrarInformacion();
    cout << "Tipo de Punta: " << tipoPunta << endl;
    cout << "------------------------------------------------------------" << endl;
}
