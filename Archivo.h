//
// Created by Usuario on 3/22/2026.
//

#ifndef DISPOSITIVOSALIDA_ARCHIVO_H
#define DISPOSITIVOSALIDA_ARCHIVO_H


#include "IDispositivoSalida.h"

class Archivo : public IDispositivoSalida {
public:
    void escribir(string texto) override;
};



#endif //DISPOSITIVOSALIDA_ARCHIVO_H