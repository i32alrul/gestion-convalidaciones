#ifndef HISTORIAL_H
#define HISTORIAL_H

#include <iostream>
#include <string>
#include <list>
#include "Inscripcion.h"
#include "Solicitud.h"

using namespace std;

class Historial {
private:
    string usuario; 
    list<void*> listaEntradas; // Lista de inscripciones o solicitudes (como string)

public:
    // Constructor
    Historial(string dni);

    // Agregar nueva inscripción o solicitud al historial
    void agregarInscripcion(Inscripcion* inscripcion);
    void agregarSolicitud(Solicitud* solicitud);

    // Mostrar todas las entradas del historial
    void mostrarHistorial();
};

#endif 
