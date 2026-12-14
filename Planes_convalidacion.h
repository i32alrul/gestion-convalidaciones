#ifndef PLANES_CONVALIDACION_H
#define PLANES_CONVALIDACION_H

#include <iostream>
#include <string>
#include <list>
#include "Asignatura.h"

using namespace std;

class PlanesDeConvalidacion {
private:
    string idPlan;                             
    list<Asignatura> asignaturasO;           // Asignaturas de la universidad de origen
    list<Asignatura> asignaturasD;           // Asignaturas de la universidad de destino
    string duracion;                           // Duración: "Cuatrimestre" o "Curso completo"
    string carrera;                            // Carrera asociada al plan de convalidación

public:
    // Constructor
    PlanesDeConvalidacion(string id, list<Asignatura> asignO, list<Asignatura> asignD, string dur, string car);

    // Publicar plan de convalidación
    bool publicarPlan();

    // Eliminar plan de convalidación
    bool eliminarPlan();

    // Consultar los detalles del plan de convalidación
    void consultarPlan();

    // Obtener el id del plan
    string getIdPlan();

    // Obtener la carrera asociada al plan
    string getCarrera();
};

#endif
