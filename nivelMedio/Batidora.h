#pragma once
#include <iostream>


template <typename Tipo1, typename Tipo2>

class Batidora
{
private:
    Tipo1 ingrediente1;
    Tipo2 ingrediente2;

public:
    Batidora(Tipo1 ing1, Tipo2 ing2): ingrediente1(ing1), ingrediente2(ing2) {}
    void mostrarIngredientes()
    {
        std::cout<< "1.- " <<std::endl;
        std::cout<< ingrediente1 << std::endl;
        std::cout<< "2.- " <<std::endl;
        std::cout<< ingrediente2 << std::endl;
    }

    auto sumarPeso()
    {
        return ingrediente1.getPeso() + ingrediente2.getPeso();
    }

    void crearBatido()
    {
        std::cout<< "Mezclando " <<ingrediente1.getNombre() << " y " <<ingrediente2.getNombre() << std::endl;
        std::cout<< "Batiendo..."<< std::endl;
        std::cout<< "queda poco..." << std::endl;
        std::cout << "Batido creado!!" <<std::endl;
    }
};