#pragma once
#include "Persona.h"

class Visitante : public Persona {
private:
    string tipoVisitante;

public:
    Visitante();

    // Set
    void setVisitante(string nvisitante);
    // get
    string getVisitante();

    // Metodos
    string determinarTipoVisitante();
    string mostrarDatos();
};