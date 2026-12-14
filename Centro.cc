#include "Centro.h"

void Centro::ConsultarDatosCentro() {
    std::cout << "ID Centro: " << GetIdCentro() << "\n";
    std::cout << "Nombre: " << GetNombre() << "\n";
    std::cout << "Dirección: " << GetDireccion() << "\n";
    std::cout << "Teléfono: " << GetTelefono() << "\n";
    std::cout << "Email: " << GetEmail() << "\n";
    std::cout << "Sitio web: " << GetSitioWeb() << "\n";
    std::cout << "Universidad:\n";
    universidad_->ConsultarDatosUniversidad();
    for (auto it = grado_list_.begin(); it != grado_list_.end(); ++it) {
        it->ConsultarDatosGrado();
    }
}

