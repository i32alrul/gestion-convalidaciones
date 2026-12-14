#ifndef GRADO_H
#define GRADO_H

#include <iostream>
#include <string>
#include <list>
#include "Asignatura.h"
#include "Centro.h"

class Asignatura;
class Centro;

class Grado {
private:
    std::string idGrado_;
    std::string nombre_;
    Centro* centro_;
    float creditos_;
    std::list<Asignatura> asignatura_list_;

public:
    Grado(std::string idGrado, std::string nombre, Centro* centro, float creditos)
        : idGrado_(idGrado), nombre_(nombre), centro_(centro), creditos_(creditos) {}

    std::string GetIdGrado() { return idGrado_; }
    std::string GetNombre() { return nombre_; }
    float GetCreditos() { return creditos_; }

    void SetIdGrado(std::string idGrado) { idGrado_ = idGrado; }
    void SetNombre(std::string nombre) { nombre_ = nombre; }
    void SetCreditos(float creditos) { creditos_ = creditos; }


    void ConsultarDatosGrado();
};

#endif
