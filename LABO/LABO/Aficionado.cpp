#include "Aficionado.hpp"

#include <iostream>

using namespace std;

// Constructor
Aficionado::Aficionado(int id, int tiempoLlegada, bool esSocio)
{
    this->id = id;
    this->tiempoLlegada = tiempoLlegada;
    this->esSocio = esSocio;
}

// Getters
int Aficionado::getId() const { return id; }

int Aficionado::getTiempoLlegada() const { return tiempoLlegada; }

bool Aficionado::getEsSocio() const { return esSocio; }

// Setters
void Aficionado::setId(int nuevoId) { id = nuevoId; }

void Aficionado::setTiempoLlegada(int tiempo) { tiempoLlegada = tiempo; }

void Aficionado::setEsSocio(bool socio) { esSocio = socio; }

// Método para mostrar información
void Aficionado::mostrarInfo() const
{
    cout << "Aficionado ID: " << id << " | Llegada: 18:" << (tiempoLlegada < 10 ? "0" : "") << tiempoLlegada << " | "
         << (esSocio ? "SOCIO" : "SIMPATIZANTE") << endl;
}