#ifndef AFICIONADO_HPP
#define AFICIONADO_HPP

class Aficionado
{
private:
    int id;
    int tiempoLlegada; // minutos desde las 18:00 (0-59)
    bool esSocio;

public:
    // Constructor
    Aficionado(int id, int tiempoLlegada, bool esSocio);

    // Getters
    int getId() const;
    int getTiempoLlegada() const;
    bool getEsSocio() const;

    // Setters
    void setId(int nuevoId);
    void setTiempoLlegada(int tiempo);
    void setEsSocio(bool socio);

    // Método para mostrar información (opcional)
    void mostrarInfo() const;
};

#endif