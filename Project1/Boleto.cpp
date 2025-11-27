#include "Boleto.h"
#include <string>
using namespace std;

Boleto::Boleto() {
    id = 0;
    nombreZoo = "";
    fecha = "";
    lugar = "";
    precio = 0;
}

//destructor vacio
Boleto::~Boleto()
{
}

// Sets y Gets
void Boleto::setId(int _id)
{
    id = _id;
}

int Boleto::getId()
{
    return id;
}

void Boleto::setnombreZoo(string _nombreZoo)
{
    nombreZoo = _nombreZoo;
}

string Boleto::getnombreZoo()
{
    return nombreZoo;
}

void Boleto::setFecha(string _fecha)
{
    fecha = _fecha;
}

string Boleto::getFecha()
{
    return fecha;
}

void Boleto::setLugar(string _lugar)
{
    lugar = _lugar;
}

string Boleto::getLugar()
{
    return lugar;
}

void Boleto::setPrecio(int _precio)
{
    precio = _precio;
}

int Boleto::getPrecio() 
{
    return precio;
}

bool Boleto::comprarBoleto(int cantidad)
{
    if (cantidad <= 0) {
        cout << "Error: La cantidad debe ser mayor a 0" << endl;
        return false;
    }

    double total = precio * cantidad;
    cout << "Compra realizada: " << cantidad << " boletos" << endl;
    cout << "Precio unitario: $" << precio << endl;
    cout << "Total: $" << total << endl;

    return true;
}

string Boleto::listarBoletos()
{
    string info = "ID: " + to_string(id) + "\n";
    info += "Zoologico: " + nombreZoo + "\n";
    info += "Fecha: " + fecha + "\n";
    info += "Lugar: " + lugar + "\n";
    info += "Precio: $" + to_string(precio) + "\n";
    return info;
}

double Boleto::verPrecio()
{
    return precio;
}