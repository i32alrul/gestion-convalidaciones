#ifndef ADMINISTRATIVO_H
#define ADMINISTRATIVO_H

#include <iostream>
#include <string>
#include "Usuario.h"

using namespace std;

class Administrativo: public Usuario{
    public:
        // Constructor de Administrativo que llama al constructor de Usuario
        Administrativo(string n, string a, string d, string e, string u) : Usuario(n, a, d, e, u) {
        }

        void mostrarInformacion();
};
#endif
