//
// Created by Usuario on 3/22/2026.
//

#ifndef DISPOSITIVOSALIDA_IDISPOSITIVOSALIDA_H
#define DISPOSITIVOSALIDA_IDISPOSITIVOSALIDA_H


#include <string>
using namespace std;

class IDispositivoSalida {
public:
    virtual void escribir(string texto) = 0;
    virtual ~IDispositivoSalida() {}
};


#endif //DISPOSITIVOSALIDA_IDISPOSITIVOSALIDA_H