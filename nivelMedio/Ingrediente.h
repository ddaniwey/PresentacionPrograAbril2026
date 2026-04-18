#include <iostream>

template <class T>
class Ingrediente
{
private:
    T peso;
    std::string nombre;

public:
    Ingrediente(float pes, std::string n): peso(pes), nombre(n){}
    std::string getNombre(){ return nombre; }
    T getPeso() { return peso; }
    void setNombre(std::string &n) { nombre = n; }
    void setPeso(T &p) { peso = p; }
    friend ostream &os(ostream &os, Ingrediente &i)
    {
        os << "--------- Ingrediente ---------" <<std::endl;
        os << "Nombre: " <<i.nombre <<std::endl;
        os << "Peso: " << i.peso <<std::endl;
    }
};