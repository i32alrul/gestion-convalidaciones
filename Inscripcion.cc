#include "Inscripcion.h"
#include "Usuario.h"
#include <iostream>

using namespace std;

// Implementación de la función auxiliar para obtener la fecha actual como string
string Inscripcion::obtenerFechaActual() {
    time_t ahora = time(0);
    tm* tiempoLocal = localtime(&ahora);

    char buffer[11];
    strftime(buffer, 11, "%Y-%m-%d", tiempoLocal);

    return string(buffer);
}


string Inscripcion::getFechaInscripcion() const {
    return fechaInscripcion;
}
