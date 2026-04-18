#pragma once
#include <iostream>

#include "HotelSinVirtual.h"

class HabitacionSinVirtual: public HotelSinVirtual
{
public:
    HabitacionSinVirtual() { std::cout<<"Habitacion sin virtual creada"<<std::endl; }
    ~HabitacionSinVirtual(){ std::cout<<"Habitacion sin virtual destruida"<<std::endl ;}
};
