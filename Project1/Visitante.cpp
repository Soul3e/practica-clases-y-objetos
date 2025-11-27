#include "Visitante.h"
#include <string>
using namespace std;

Visitante::Visitante() {
    tipoVisitante = "Aun sin definir";
}

// Set
void Visitante::setVisitante(string nVisitante) {
    tipoVisitante = nVisitante;
}

// Get
string Visitante::getVisitante() {
    return tipoVisitante;
}

// validacion de edades mejorada
string Visitante::determinarTipoVisitante() {
    int edad = getEdad();

    if (edad < 0) {
        tipoVisitante = "Edad no válida";
    }
    else if (edad < 3) {
        tipoVisitante = "Bebé (Gratis)";
    }
    else if (edad < 18) {
        tipoVisitante = "Menor";
    }
    else if (edad <= 64) {
        tipoVisitante = "Adulto";
    }
    else {
        tipoVisitante = "Tercera Edad";
    }

    return tipoVisitante;
}

string Visitante::mostrarDatos() {
    determinarTipoVisitante();

    string datos = "ID: " + to_string(getId()) + "\n";
    datos += "Nombre: " + getNombre() + "\n";
    datos += "Cedula: " + getCedula() + "\n";
    datos += "Correo: " + getCorreo() + "\n";
    datos += "Edad: " + to_string(getEdad()) + "\n";
    datos += "Tipo de Visitante: " + tipoVisitante + "\n";

    return datos;
}