#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<string> clientes;
    clientes.push("Cliente 1");
    clientes.push("Cliente 2");
    clientes.push("Cliente 3");

    while (!clientes.empty()) {
        cout << "Atendiendo a: " << clientes.front() << endl;
        clientes.pop();
        if (!clientes.empty()) {
            cout << "Siguiente en la cola: " << clientes.front() << endl;
        } else {
            cout << "Todos los clientes fueron atendidos." << endl;
        }
    }

    return 0;
}
