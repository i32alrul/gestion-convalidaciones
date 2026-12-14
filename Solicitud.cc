#include "Solicitud.h"
#include "Asignatura.h"
#include "Usuario.h"
#include <iostream>

using namespace std;

// Implementación de la función auxiliar para obtener la fecha actual como string
string Solicitud::obtenerFechaActual() {
    time_t ahora = time(0);
    tm* tiempoLocal = localtime(&ahora);

    char buffer[11];
    strftime(buffer, 11, "%Y-%m-%d", tiempoLocal);

    return string(buffer);
}

//Implementación del getter para fechaSolicitud
string Solicitud::getFechaSolicitud() const {
    return fechaSolicitud;
}

// Mostrar toda la información de la solicitud
void Solicitud::mostrarInformacion() {
    cout << "ID Solicitud: " << getIdSolicitud() << endl;
    cout << "\nFecha de Solicitud: " << getFechaSolicitud() << endl;
    cout << "\nProfesor (DNI): " << profesor.getDni() << endl;
    cout << "\nUniversidad: " << getUniversidad() << endl;
    cout << "\nAsignaturas: " ;
    // Recorrer la lista con un iterador
    list<Asignatura>::iterator it;
    for (auto it = asignatura_list_.begin(); it != asignatura_list_.end(); ++it) {
        it->ConsultarDatosAsignatura();  // Mostrar el valor al que apunta el iterador
    }
       cout << "\nEstado: " << getEstado() << endl;
}