#pragma once
#include <iostream>
#include "Hotel.h"

class Habitacion : public Hotel
{
public:
    Habitacion () { std::cout<<"Habitacion creada"<<std::endl; }
    ~Habitacion (){ std::cout<<"Habitacion destruida"<<std::endl ;}
    // NO es necesario ponerle override
};