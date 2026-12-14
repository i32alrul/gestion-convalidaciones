#include "Convenios.h"

void Convenio::ConsultarConvenio() {
    std::cout << "ID Convenio: " << GetIdConvenio() << "\n";
    std::cout << "Fecha de Inicio: " << GetFechaInicio() << "\n";
    std::cout << "Fecha de Fin: " << GetFechaFin() << "\n";
    std::cout << "Universidad de Origen:\n";
    universidadOrigen_.ConsultarDatosUniversidad(); 
    std::cout << "Universidad de Destino:\n";
    universidadDestino_.ConsultarDatosUniversidad(); 
    std::cout << "Estado del Convenio: " << GetEstadoConvenio() << "\n";
}
