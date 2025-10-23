#include "NodoPila.hpp"

NodePila::NodoPila(Aficionado* v, int tiempo, NodoPila* sig)
{
    valor = v;
    tiempoAcceso = tiempo; // Nuevo parámetro
    siguiente = sig;
}

NodoPila::~NodoPila()
{
    // El Aficionado se elimina en otra parte
}