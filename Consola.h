//
// Created by Usuario on 3/22/2026.
//

#ifndef DISPOSITIVOSALIDA_CONSOLA_H
#define DISPOSITIVOSALIDA_CONSOLA_H


#include "IDispositivoSalida.h"

class Consola : public IDispositivoSalida {
public:
    void escribir(string texto) override;
};


#endif //DISPOSITIVOSALIDA_CONSOLA_H