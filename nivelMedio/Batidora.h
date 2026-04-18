#include <iostream>
#include "Ingrediente.h"


template <typename Tipo1, typename Tipo2>

class batidora
{
private:
    Tipo1 ingrediente1;
    Tipo2 ingrediente2;

public:
    void mostrarIngredientes()
    {
        std::cout<< "1.- " <<std::endl;
        std::cout<< ingrediente1 << std::endl;
        std::cout<< "2.- " <<std::endl;
        std::cout<< ingrediente2 << std::endl;
    }

    T sumarPeso()
    {
        return ingrediente1.getPeso() + ingrediente2.getPeso();
    }
};