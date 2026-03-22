//
// Created by Usuario on 3/22/2026.
//

#include "Impresora.h"
#include <iostream>
using namespace std;

Impresora::Impresora(IDispositivoSalida* dispositivoSalida) {
    dispositivo = dispositivoSalida;
}

void Impresora::imprimir(string texto) {
    if (dispositivo != nullptr) {
        dispositivo->escribir(texto);
    } else {
        cout << "No hay dispositivo de salida asignado." << endl;
    }
}

void Impresora::setDispositivo(IDispositivoSalida* nuevoDispositivo) {
    dispositivo = nuevoDispositivo;
}