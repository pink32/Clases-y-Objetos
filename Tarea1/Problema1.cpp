#include <iostream>
#include <string>
using namespace std;

class Empleado {
private:
    int claveEmpleado;
    string nombre;
    string domicilio;
    float sueldo;
    string reportaA;

public:
    // Constructor
    Empleado(int clave, string nom, string dom, float sueldoInicial, string jefe)
        : claveEmpleado(clave), nombre(nom), domicilio(dom), sueldo(sueldoInicial), reportaA(jefe) {}

    // Métodos para cambiar datos
    void cambiarDomicilio(string nuevoDomicilio) {
        domicilio = nuevoDomicilio;
    }

    void actualizarSueldo(float porcentaje) {
        sueldo += sueldo * (porcentaje / 100.0f);
    }

    void cambiarReportaA(string nuevoJefe) {
        reportaA = nuevoJefe;
    }

    void imprimirDatos() const {
        cout << "\n--- Datos del Empleado ---" << endl;
        cout << "Clave: " << claveEmpleado << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Domicilio: " << domicilio << endl;
        cout << "Sueldo: $" << sueldo << endl;
        cout << "Reporta a: " << reportaA << endl;
        cout << "--------------------------" << endl;
    }

    // Getter para clave
    int getClave() const {
        return claveEmpleado;
    }
};

int main() {
    Empleado JefePlanta(1, "Carlos Ruiz", "Av. Central 123", 25000, "Director General");
    Empleado JefePersonal(2, "Ana Torres", "Calle Norte 456", 22000, "Gerente Recursos Humanos");

    int opcion;
    do {
        cout << "\n--- Menu ---" << endl;
        cout << "1. Cambiar domicilio" << endl;
        cout << "2. Actualizar sueldo" << endl;
        cout << "3. Imprimir datos" << endl;
        cout << "4. Cambiar jefe a quien reporta" << endl;
        cout << "5. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        int clave;
        switch (opcion) {
            case 1: {
                cout << "Ingrese clave del empleado (1 o 2): ";
                cin >> clave;
                string nuevoDom;
                cin.ignore();
                cout << "Ingrese nuevo domicilio: ";
                getline(cin, nuevoDom);

                if (clave == JefePlanta.getClave()) JefePlanta.cambiarDomicilio(nuevoDom);
                else if (clave == JefePersonal.getClave()) JefePersonal.cambiarDomicilio(nuevoDom);
                else cout << "Clave no valida.\n";
                break;
            }
            case 2: {
                cout << "Ingrese clave del empleado (1 o 2): ";
                cin >> clave;
                float porc;
                cout << "Ingrese porcentaje de incremento: ";
                cin >> porc;

                if (clave == JefePlanta.getClave()) JefePlanta.actualizarSueldo(porc);
                else if (clave == JefePersonal.getClave()) JefePersonal.actualizarSueldo(porc);
                else cout << "Clave no valida.\n";
                break;
            }
            case 3: {
                cout << "Ingrese clave del empleado (1 o 2): ";
                cin >> clave;

                if (clave == JefePlanta.getClave()) JefePlanta.imprimirDatos();
                else if (clave == JefePersonal.getClave()) JefePersonal.imprimirDatos();
                else cout << "Clave no valida.\n";
                break;
            }
            case 4: {
                cout << "Ingrese clave del empleado (1 o 2): ";
                cin >> clave;
                string nuevoJefe;
                cin.ignore();
                cout << "Ingrese nuevo nombre de jefe: ";
                getline(cin, nuevoJefe);

                if (clave == JefePlanta.getClave()) JefePlanta.cambiarReportaA(nuevoJefe);
                else if (clave == JefePersonal.getClave()) JefePersonal.cambiarReportaA(nuevoJefe);
                else cout << "Clave no valida.\n";
                break;
            }
            case 5:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opcion invalida.\n";
        }
    } while (opcion != 5);

    return 0;
}
