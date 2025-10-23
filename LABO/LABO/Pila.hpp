#ifndef PILA_HPP
#define PILA_HPP

#include "NodoPila.hpp"

class Pila
{
public:
    Pila();
    ~Pila();
    void insertar(Aficionado* v, int tiempoAcceso); // Cambiado
    Aficionado* extraer();                          // Cambiado
    Aficionado* cima();                             // Cambiado
    void mostrar();
    int getLongitud();

private:
    pnodoPila ultimo;
    int longitud;
};

#endif