#pragma once
#include <string>
#include <iostream>
using namespace std;

class Boleto
{
private:
    int id;
    string nombreZoo;
    string fecha;
    string lugar;
    int precio;

public:
    Boleto();
    ~Boleto();

    //sets y gets
    void setId(int);
    int getId();
    void setnombreZoo(string);
    string getnombreZoo();
    void setFecha(string);
    string getFecha();
    void setLugar(string);
    string getLugar();
    void setPrecio(int);
    int getPrecio(); 

    //metodos
    bool comprarBoleto(int);
    string listarBoletos();
    double verPrecio();
};