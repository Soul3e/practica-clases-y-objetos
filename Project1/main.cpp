#include <iostream>
#include <limits>
#include "Visitante.h"
#include "Boleto.h"
using namespace std;

int main() {
    Visitante v1;
    Boleto boleto;
    int opc;
    char continuar;

    // Configurar boleto de ejemplo
    boleto.setId(1);
    boleto.setnombreZoo("Zoologico");
    boleto.setFecha("2025-11-2025");
    boleto.setLugar("Entrada Principal");
    boleto.setPrecio(25);

    do {
        cout << "\n--- ZOOLOGICO  practica 2---\n";
        cout << "1. Crear visitante\n";
        cout << "2. Mostrar datos del visitante\n";
        cout << "3. Eliminar visitante\n";
        cout << "4. Cambiar edad del visitante\n";
        cout << "5. Comprar boletos\n";
        cout << "6. Informacion del boleto\n";
        cout << "Digite el numero de opcion: ";
        cin >> opc;

        switch (opc) {
        case 1: {
            int id, edad;
            string cedula, correo, nombre;

            cout << "Ingrese ID: ";
            cin >> id;
            cout << "Ingrese nombre: ";
            cin>>nombre;
            cout << "Ingrese cedula: ";
            cin >> cedula;
            cout << "Ingrese correo: ";
            cin >> correo;
            cout << "Ingrese edad: ";
            cin >> edad;
            while (edad < 0 || edad > 120) {
                cout << "la edad tiene que ser entre 0 y 120: ";
                cin >> edad;
            }

            v1.setId(id);
            v1.setNombre(nombre);
            v1.setCedula(cedula);
            v1.setCorreo(correo);
            v1.setEdad(edad);

            cout << "Visitante creado exitosamente.\n";
            break;
        }
        case 2:
            cout << "\nDatos del visitante:\n";
            cout << v1.mostrarDatos();
            break;

        case 3:
            v1 = Visitante();
            cout << "Visitante eliminado\n";
            break;

        case 4: {
            int nuevaEdad;
            cout << "Ingrese la nueva edad: ";
            cin >> nuevaEdad;
            cout << v1.actualizarEdad(nuevaEdad) << endl;
            break;
        }

        case 5: {
            int cantidad;
            cout << "Precio del boleto: $" << boleto.getPrecio() << endl;
            cout << "Ingrese la cantidad de boletos a comprar: ";
            cin >> cantidad;
            boleto.comprarBoleto(cantidad);
            break;
        }

        case 6:
            cout << "\nInformacion del Boleto:\n";
            cout << boleto.listarBoletos();
            break;

        default:
            cout << "Opcion no valida.\n";
            break;
        }

        cout << "continuar (s/n): ";
        cin >> continuar;

    } while (continuar == 's' || continuar == 'S');


    return 0;
}