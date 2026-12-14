#ifndef SOLICITUD_H
#define SOLICITUD_H

#include <iostream>
#include <string>
#include <list>
#include <ctime>
#include "Profesor.h"
#include "Usuario.h"
#include "Asignatura.h"


using namespace std;

class Asignatura;

class Solicitud {
private:
    int idSolicitud;
    string fechaSolicitud;
    Profesor profesor;
    string universidad;
    list<Asignatura> asignatura_list_;
    string estado; 

public:
    // Constructor con fecha al final
    Solicitud(int id, Profesor profesor, string universidad, string fecha)
    : idSolicitud(id), fechaSolicitud(fecha), profesor(profesor), universidad(universidad), estado("En proceso") {}


    static string obtenerFechaActual();
    string getFechaSolicitud() const;

    // Obtener el valor de los atributos
    int getIdSolicitud() {
        return idSolicitud;
    }

    Profesor getProfesor() {
        return profesor;
    }

    string getUniversidad() {
        return universidad;
    }

    string getEstado() {
        return estado;
    }

    // Métodos para modificar el valor de los atributos
    void setUniversidad(string nuevaUniversidad) {
        universidad = nuevaUniversidad;
    }




    // Mostrar toda la información de la solicitud
    void mostrarInformacion();
}; 

#endif 
