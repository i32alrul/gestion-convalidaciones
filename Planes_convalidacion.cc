#include "Planes_convalidacion.h"
#include "Asignatura.h"

using namespace std;

// Constructor
PlanesDeConvalidacion::PlanesDeConvalidacion(string id, list<Asignatura> asignO, list<Asignatura> asignD, string dur, string car)
    : idPlan(id), asignaturasO(asignO), asignaturasD(asignD), duracion(dur), carrera(car) {}

// Publicar plan de convalidación
bool PlanesDeConvalidacion::publicarPlan() {
    cout << "El plan de convalidación con ID " << idPlan << " para la carrera " << carrera << " ha sido publicado con éxito." << endl;
    return true;
}

// Eliminar plan de convalidación
bool PlanesDeConvalidacion::eliminarPlan() {
    cout << "El plan de convalidación con ID " << idPlan << " para la carrera " << carrera << " ha sido eliminado con éxito." << endl;
    return true;
}


// Obtener el ID del plan
string PlanesDeConvalidacion::getIdPlan() {
    return idPlan;
}

// Obtener la carrera asociada al plan
string PlanesDeConvalidacion::getCarrera() {
    return carrera;
}