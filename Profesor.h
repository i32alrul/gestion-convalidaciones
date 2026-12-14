#ifndef PROFESOR_H
#define PROFESOR_H

#include <iostream>
#include <string>
#include "Usuario.h"

using namespace std;

class Profesor: public Usuario{
    public:
        // Constructor de Profesor que llama al constructor de Usuario
        Profesor(string n, string a, string d, string e, string u) : Usuario(n, a, d, e, u) {
        }

        void mostrarInformacion();
};
#endif
