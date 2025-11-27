#include "Persona.h"
#include <string>
using namespace std;

Persona::Persona() {
    id = 0;
    cedula = "";
    correo = "";
    nombre = "";
    edad = 0;
}

Persona::Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad)
{
    this->setId(nid);
    this->setCedula(ncedula);
    this->setCorreo(ncorreo);
    this->setNombre(nnombre);
    this->setEdad(nedad);
}

// Setters
void Persona::setId(int nid) {
    id = nid;
}
void Persona::setCedula(string ncedula) {
    cedula = ncedula;
}
void Persona::setCorreo(string ncorreo) {
    correo = ncorreo;
}
void Persona::setNombre(string nnombre) {
    nombre = nnombre;
}
void Persona::setEdad(int nedad) {
    edad = nedad;
}

// Getters
int Persona::getId() {
    return id;
}
string Persona::getCedula() {
    return cedula;
}
string Persona::getCorreo() {
    return correo;
}
string Persona::getNombre() {
    return nombre;
}
int Persona::getEdad() {
    return edad;
}

string Persona::actualizarEdad(int nedad) {
    edad = nedad;
    return "Edad actualizada: " + to_string(edad);
}

string Persona::ingresarDatos(int nid, string ncedula, string ncorreo, string nnombre, int nedad)
{
    this->setId(nid);
    this->setCedula(ncedula);
    this->setCorreo(ncorreo);
    this->setNombre(nnombre);
    this->setEdad(nedad);
    return  "Datos ingresados correctamente para: " + nnombre;
}