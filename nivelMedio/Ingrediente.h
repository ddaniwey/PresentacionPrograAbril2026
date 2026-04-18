#pragma once
#include <iostream>

template <class T>
class Ingrediente
{
private:
    T peso;
    std::string nombre;

public:
    Ingrediente(T pes, std::string n): peso(pes), nombre(n){}
    std::string getNombre(){ return nombre; }
    T getPeso() { return peso; }
    void setNombre( const std::string &n) { nombre = n; }
    void setPeso( const T &p) { peso = p; }
    friend std::ostream &operator<<(std::ostream &os, Ingrediente &i)
    {
        os << "--------- Ingrediente ---------" <<std::endl;
        os << "Nombre: " <<i.nombre <<std::endl;
        os << "Peso: " << i.peso <<std::endl;
        return os;
    }
};