#ifndef PERSONA_H
#define PERSONA_H

#include <string>
using namespace std;

class Persona {
private:
    int id;
    string cedula;
    string correo;
    string nombre;
    int edad;

public:
    Persona();
    Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad);

    void setId(int nid);
    void setCedula(string ncedula);
    void setCorreo(string ncorreo);
    void setNombre(string nnombre);
    void setEdad(int nedad);

    int getId();
    string getCedula();
    string getCorreo();
    string getNombre();
    int getEdad();

    string actualizarEdad(int nedad);
    string ingresarDatos(int nid, string ncedula, string ncorreo, string nnombre, int nedad);

};

#endif