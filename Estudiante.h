
#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#include <iostream>
#include <string>
#include "Usuario.h"

using namespace std;

class Estudiante: public Usuario{
    private:
        string matricula;

    public:
        //Método constructor
        Estudiante(string n, string a, string d, string e, string u, string m): Usuario(n, a, d, e, u) {  // Llama al constructor de la clase base (Usuario)
            setMatricula(m);
        } 

        // Getters y setters para los atributos de Estudiante
        string getMatricula() { 
            return matricula; 
        }
        
        void setMatricula(string m) {
            matricula = m; 
        }

        void mostrarInformacion();

};

#endif
