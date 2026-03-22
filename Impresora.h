//
// Created by Usuario on 3/22/2026.
//

#ifndef DISPOSITIVOSALIDA_IMPRESORA_H
#define DISPOSITIVOSALIDA_IMPRESORA_H


#include "IDispositivoSalida.h"

class Impresora {
private:
    IDispositivoSalida* dispositivo;

public:
    Impresora(IDispositivoSalida* dispositivoSalida);
    void imprimir(string texto);
    void setDispositivo(IDispositivoSalida* nuevoDispositivo);
};


#endif //DISPOSITIVOSALIDA_IMPRESORA_H