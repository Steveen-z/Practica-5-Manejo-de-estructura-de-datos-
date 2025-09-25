#include <iostream>
#include <queue>
using namespace std;


// struct Nodo{
//     int dato;
//     Nodo* siguiente;
//     Nodo(int val) : dato(val), siguiente(nullptr) {}
// };

// class Cola {
//     Nodo* frente;
//     Nodo* final;

// public:
//     Cola() : frente(nullptr), final(nullptr) {}

//     void encolar(int value){
//         Nodo* nuevo = new Nodo(value);
//         if(!final){
//             frente = final = nuevo; 
//         }else{
//             final->siguiente = nuevo;
//             final = nuevo;
//         }
//     }

//     void desencolar() {
//         //frente y sino es porque esta vacio
//         if(!frente) return;
//         //guardamos el valor del frente en temporal antes de eliminar
//         Nodo* temp = frente;
//         //asignamos un nuevo frente para la cola
//         frente = frente->siguiente;
//         //borramos el valor que estaba primero
//         delete temp;

//         //sino hay nodo siguiente, entonces es un ptr null
//         if(!frente) final = nullptr;
//     }

//     void mostrar(){
//         Nodo* temp = frente;
//         while (temp)
//         {
//             cout << temp->dato << " \n";
//             temp = temp->siguiente;
//         }

//         cout << endl;  
//     }
// };

int main (){
    //usando colas creadas
    // Cola c;
    // c.encolar(10);
    // c.encolar(20);
    // c.encolar(30);
    // c.mostrar();
    // c.desencolar();
    // c.mostrar();

    //usando queue nativo de C++
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Frente : " << q.front() << endl;
    q.pop(); //dequeue
    cout << "Frente : " << q.front() << endl;
}