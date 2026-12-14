#ifndef ASIGNATURA_H
#define ASIGNATURA_H

#include <iostream>
#include <string>
#include "Grado.h"
#include "Solicitud.h"

class Grado;

class Asignatura {
private:
    std::string idAsignatura_;
    std::string nombre_;
    Grado* grado_;
    float creditos_;
    int curso_;
    int cuatrimestre_;

public:
    Asignatura(std::string idAsignatura, std::string nombre, Grado* grado, float creditos, int curso, int cuatrimestre)
        : idAsignatura_(idAsignatura), nombre_(nombre), grado_(grado), creditos_(creditos), curso_(curso), cuatrimestre_(cuatrimestre) {}

    std::string GetIdAsignatura() { return idAsignatura_; }
    std::string GetNombre() { return nombre_; }
    float GetCreditos() { return creditos_; }
    int GetCurso() { return curso_; }
    int GetCuatrimestre() { return cuatrimestre_; }

    void SetIdAsignatura(std::string idAsignatura) { idAsignatura_ = idAsignatura; }
    void SetNombre(std::string nombre) { nombre_ = nombre; }
    void SetCreditos(float creditos) { creditos_ = creditos; }
    void SetCurso(int curso) { curso_ = curso; }
    void SetCuatrimestre(int cuatrimestre) { cuatrimestre_ = cuatrimestre; }

    void ConsultarDatosAsignatura();
};

#endif


