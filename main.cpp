#include <iostream>

#include "Consola.h"
#include "Archivo.h"
#include "Impresora.h"

int main() {
    Consola consola;
    Archivo archivo;

    Impresora impresora(&consola);

    impresora.imprimir("Hola, este mensaje va por consola.");

    impresora.setDispositivo(&archivo);

    impresora.imprimir("Hola, este mensaje ahora va por archivo.");

    return 0;
}