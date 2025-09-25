#include <iostream>
#include <queue>
#include <stack>
using namespace std;

int main() {
    queue<int> cola;
    stack<int> pila;

    int n, valor;
    cout << "Ingrese cantidad de valores: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Valor " << i+1 << ": ";
        cin >> valor;
        cola.push(valor);
    }


    while (!cola.empty()) {
        pila.push(cola.front());
        cola.pop();
    }

    while (!pila.empty()) {
        cola.push(pila.top());
        pila.pop();
    }

    cout << "Orden invertido: ";
    while (!cola.empty()) {
        cout << cola.front() << " ";
        cola.pop();
    }
    cout << endl;

    return 0;
}
