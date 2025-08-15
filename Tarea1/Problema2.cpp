#include <iostream>
#include <cstring> // Para strcpy
using namespace std;

class Materia {
private:
    int clave;
    char nombre[50];
    char profesorTit[50];
    char libroTexto[50];

public:
    // Constructor
    Materia(int c, const char nom[], const char profe[], const char libro[]) {
        clave = c;
        strcpy(nombre, nom);
        strcpy(profesorTit, profe);
        strcpy(libroTexto, libro);
    }

    // Método para imprimir datos
    void Imprime() const {
        cout << "\n--- Datos de la materia ---" << endl;
        cout << "Clave: " << clave << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Profesor titular: " << profesorTit << endl;
        cout << "Libro de texto: " << libroTexto << endl;
        cout << "---------------------------" << endl;
    }

    // Cambiar clave
    void CambiaClave(int nuevaClave) {
        clave = nuevaClave;
    }

    // Cambiar profesor
    void CambiaProfe(const char nuevoProfe[]) {
        strcpy(profesorTit, nuevoProfe);
    }
};

int main() {
    Materia Programacion(101, "Programacion", "Luis Perez", "C++ Basico");
    Materia BasesDatos(202, "Bases de Datos", "Maria Gomez", "MySQL Avanzado");

    int opcion;
    do {
        cout << "\n--- Menu ---" << endl;
        cout << "1. Cambiar clave de Programacion" << endl;
        cout << "2. Cambiar profesor de Bases de Datos" << endl;
        cout << "3. Imprimir datos de Bases de Datos" << endl;
        cout << "4. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                int nuevaClave;
                cout << "Ingrese nueva clave para Programacion: ";
                cin >> nuevaClave;
                Programacion.CambiaClave(nuevaClave);
                cout << "Clave cambiada correctamente.\n";
                break;
            }
            case 2: {
                char nuevoProfe[50];
                cin.ignore();
                cout << "Ingrese nuevo profesor para Bases de Datos: ";
                cin.getline(nuevoProfe, 50);
                BasesDatos.CambiaProfe(nuevoProfe);
                cout << "Profesor cambiado correctamente.\n";
                break;
            }
            case 3: {
                BasesDatos.Imprime();
                break;
            }
            case 4:
                cout << "Saliendo...\n";
                break;
            default:
                cout << "Opcion invalida.\n";
        }
    } while (opcion != 4);

    return 0;
}
