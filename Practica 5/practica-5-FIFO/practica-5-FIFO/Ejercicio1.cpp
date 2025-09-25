#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo* siguiente;
};

class Cola {
private:
    Nodo* frente;
    Nodo* fin;
public:
    Cola() : frente(nullptr), fin(nullptr) {}

    bool estaVacia() {
        return frente == nullptr;
    }

    void encolar(int valor) {
        Nodo* nuevo = new Nodo{valor, nullptr};
        if (estaVacia()) {
            frente = fin = nuevo;
        } else {
            fin->siguiente = nuevo;
            fin = nuevo;
        }
    }

    void desencolar() {
        if (estaVacia()) {
            cout << "La cola esta vacia, no se puede desencolar.\n";
            return;
        }
        Nodo* temp = frente;
        frente = frente->siguiente;
        delete temp;
        if (frente == nullptr) fin = nullptr;
    }

    void mostrar() {
        if (estaVacia()) {
            cout << "La cola esta vacia.\n";
            return;
        }
        Nodo* actual = frente;
        cout << "Cola: ";
        while (actual != nullptr) {
            cout << actual->dato << " ";
            actual = actual->siguiente;
        }
        cout << endl;
    }
};

int main() {
    Cola cola;
    cola.encolar(10);
    cola.encolar(20);
    cola.encolar(30);
    cola.mostrar();
    cola.desencolar();
    cola.mostrar();
    return 0;
}
