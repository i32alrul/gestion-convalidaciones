#include "Historial.h"
#include "Usuario.h"


//Constructor
Historial::Historial(string dni) : usuario(dni) {}


/*
//Mostrar todas las entradas del historial
void Historial::mostrarHistorial() {
  cout << "Historial del usuario con DNI: " << usuario << endl;
  
  for (void* entrada : listaEntradas) {
        // Intentar interpretar como Inscripcion
        Inscripcion* inscripcion = static_cast<Inscripcion*>(entrada);
        if (inscripcion) {
            cout << "Inscripción: " << inscripcion->getUniversidad()
                 << ", Carrera: " << inscripcion->getCarrera() << endl;
        }

        else{
        // Intentar interpretar como Solicitud
        Solicitud* solicitud = static_cast<Solicitud*>(entrada);
        if (solicitud) {
            cout << "Solicitud: " << solicitud->getUniversidad()
                 << ", Profesor: " << profesor.getDni() << endl;
        }
        else{
        // Si no es ni Inscripcion ni Solicitud
        cout << "Entrada desconocida." << endl;
        }
        }
    }
}
*/