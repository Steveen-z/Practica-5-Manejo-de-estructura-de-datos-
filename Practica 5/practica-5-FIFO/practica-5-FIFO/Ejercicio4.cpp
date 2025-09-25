#include <iostream>
#include <queue>
using namespace std;

struct Tarea {
    string nombre;
};

int main() {
    queue<Tarea> colaImpresion;
    int opcion;
    string nombreTarea;

    do {
        cout << "\n--- Menu Impresora ---\n";
        cout << "1. Agregar tarea\n";
        cout << "2. Procesar tarea\n";
        cout << "3. Mostrar tareas pendientes\n";
        cout << "0. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Ingrese nombre de la tarea: ";
                cin >> nombreTarea;
                colaImpresion.push({nombreTarea});
                cout << "Tarea agregada.\n";
                break;

            case 2:
                if (colaImpresion.empty()) {
                    cout << "No hay tareas en la cola.\n";
                } else {
                    cout << "Procesando: " << colaImpresion.front().nombre << endl;
                    colaImpresion.pop();
                }
                break;

            case 3:
                if (colaImpresion.empty()) {
                    cout << "No hay tareas pendientes.\n";
                } else {
                    cout << "Tareas en cola: ";
                    queue<Tarea> copia = colaImpresion;
                    while (!copia.empty()) {
                        cout << copia.front().nombre << " ";
                        copia.pop();
                    }
                    cout << endl;
                }
                break;

            case 0:
                cout << "Saliendo del programa.\n";
                break;

            default:
                cout << "Opcion invalida.\n";
        }
    } while (opcion != 0);

    return 0;
}
