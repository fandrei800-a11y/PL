#ifndef NODOCOLA_HPP
#define NODOCOLA_HPP

#include "Aficionado.hpp"

class NodoCola
{
public:
    NodoCola(Aficionado* v, NodoCola* sig = NULL);
    ~NodoCola();

private:
    Aficionado* valor;
    NodoCola* siguiente;

    friend class Cola;
};

typedef NodoCola* pnodoCola;

#endif