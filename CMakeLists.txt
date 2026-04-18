cmake_minimum_required(VERSION 4.1)
project(PresentacionPrograAbril)

set(CMAKE_CXX_STANDARD 20)

add_executable(PresentacionPrograAbril main.cpp
        nivelMedio/Batidora.h
        nivelMedio/Ingrediente.h
        nivelDificil/HotelSinVirtual.h
        nivelDificil/HabitacionSinVirtual.h
        nivelDificil/Hotel.h
        nivelDificil/Habitacion.h)
