#include <iostream>
#include "nivelMedio/Batidora.h"
#include "nivelMedio/Ingrediente.h"
#include "nivelDificil/HabitacionSinVirtual.h"
#include "nivelDificil/Habitacion.h"
#include "nivelDificil/Hotel.h"
#include "nivelDificil/HotelSinVirtual.h"


int main1()
{
    Ingrediente<int> azucar = { 200, "azucar" };
    Ingrediente<float> fresas = { 500.50 , "fresas"};

    //  Batidora <Ingrediente<Tipo1, Tipo2>> batidoDeFresa = {azucar, fresas};  // ERROR, ingrediente solo lleva T.
    Batidora <Ingrediente<int>, Ingrediente<float>> batidoDeFresa = {azucar, fresas};
    batidoDeFresa.mostrarIngredientes();
    auto peso = batidoDeFresa.sumarPeso();
    std::cout<<"Peso total: " << peso <<" gramos" << std::endl;
    std::cout<< "------------------------ -------------------------- ------------------------ ---------------------" <<std::endl;
    batidoDeFresa.crearBatido();
    return 0;
}



int main2()
{
    // SIN UPCASTING Y SIN VIRTUAL
    // HabitacionSinVirtual habitacionDeAzulita1;
    // SIN UPCASTING Y CON VIRTUAL
    //  Habitacion habitacionDeAzulita2;
    // SALE LO MISMO

    // AHORA CON PUNTEROS TRADICIONALES
    // // USANDO UPCASTING
    // CON VIRTUAL
    // Hotel* h = new Habitacion();
    // delete h;

    // SIN VIRTUAL
    HotelSinVirtual* h = new HabitacionSinVirtual;
    delete h;
    return 0;
}



int main()
{
    // Según el programa que queramos ejecutar comentamos un return u otro
    // return main1();
     return main2();
}


