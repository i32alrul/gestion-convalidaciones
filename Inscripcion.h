#ifndef INSCRIPCION_H
#define INSCRIPCION_H

#include <iostream>
#include <string>
#include <sstream> // Para manejar cadenas
#include <ctime>
#include "Estudiante.h"

using namespace std;

class Inscripcion {
  private:
    string idInscripcion;
    string fechaInscripcion;
    Estudiante estudiante; 
    string universidad; // nombre de la universidad de destino
    string carrera; 
    string estado;
    string idPlan;

  public:
    // Constructor
    Inscripcion(string id, string fecha, Estudiante estudiante, 
            string universidad, string carrera, string idPlan)
    : idInscripcion(id), fechaInscripcion(fecha), estudiante(estudiante), 
      universidad(universidad), carrera(carrera), idPlan(idPlan), estado("En proceso") {}

    static string obtenerFechaActual();


    // Obtener el valor de los atributos
    string getIdInscripcion() {
        return idInscripcion;
    }

    Estudiante getEstudiante() {
        return estudiante;
    }

    string getUniversidad() {
        return universidad;
    }

    string getCarrera() {
        return carrera;
    }

    string getEstado() {
        return estado;
    }

    string getIdPlan() {
        return idPlan;
    }
    
    string getFechaInscripcion() const;


    // Modificar los atributos
    void setEstado(const string& nuevoEstado) {
        estado = nuevoEstado;
    }

    void setUniversidad(string nuevaUniversidad) {
        universidad = nuevaUniversidad;
    }

    void setCarrera(string nuevaCarrera) {
        carrera = nuevaCarrera;
    }


};

#endif