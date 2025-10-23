#include "Pila.hpp"

#include <iostream>

using namespace std;

Pila::Pila()
{
    ultimo = NULL;
    longitud = 0;
}

void Pila::insertar(Aficionado* v, int tiempoAcceso)
{
    pnodePila nuevo;
    nuevo = new NodePila(v, tiempoAcceso, ultimo); // Cambiado
    ultimo = nuevo;
    longitud++;
}

Aficionado* Pila::extraer()
{
    pnodePila nodo;
    Aficionado* v; // Cambiado de int a Aficionado*

    if(!ultimo)
        return NULL;

    nodo = ultimo;
    ultimo = nodo->siguiente;
    v = nodo->valor;
    longitud--;
    delete nodo;
    return v;
}

Aficionado* Pila::cima()
{
    if(!ultimo)
        return NULL;
    return ultimo->valor;
}

void Pila::mostrar()
{
    pnodePila aux = ultimo;
    cout << "\tEl contenido de la pila es: ";
    while(aux) {
        cout << "-> ID:" << aux->valor->getId() << "(T:" << aux->tiempoAcceso << ")";
        aux = aux->siguiente;
    }
    cout << endl;
}

int Pila::getLongitud() { return this->longitud; }

Pila::~Pila()
{
    pnodePila aux;
    while(ultimo) {
        aux = ultimo;
        ultimo = ultimo->siguiente;
        delete aux;
    }
}