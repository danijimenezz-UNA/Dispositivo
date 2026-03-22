cmake_minimum_required(VERSION 4.1)
project(dispositivosalida)

set(CMAKE_CXX_STANDARD 20)

add_executable(dispositivosalida main.cpp
        IDispositivoSalida.cpp
        IDispositivoSalida.h
        Consola.cpp
        Consola.h
        Archivo.cpp
        Archivo.h
        Impresora.cpp
        Impresora.h)
