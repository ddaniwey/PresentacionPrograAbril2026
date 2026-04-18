#pragma once
#include <iostream>

#pragma once
#include <iostream>

class Hotel
{
public:
    Hotel() { std::cout<<"Hotel creado"<<std::endl; }
    virtual ~Hotel(){ std::cout<<"Hotel destruido"<<std::endl ;}
};