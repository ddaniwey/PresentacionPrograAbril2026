#pragma once
#include <iostream>

class HotelSinVirtual
{
public:
    HotelSinVirtual() { std::cout<<"Hotel sin virtual creado"<<std::endl; }
    ~HotelSinVirtual(){ std::cout<<"Hotel sin virtual destruido"<<std::endl ;}
};