
#include "Universidad.h"

void Universidad::ConsultarDatosUniversidad() {
    std::cout << "Nombre: " << GetNombre() << "\n";
    std::cout << "Ciudad: " << GetCiudad() << "\n";
    std::cout << "Dirección: " << GetDireccion() << "\n";
    std::cout << "Teléfono: " << GetTelefono() << "\n";
    std::cout << "Sitio web: " << GetSitioWeb() << "\n";
    for (auto it = centro_list_.begin(); it != centro_list_.end(); ++it) {
        it->ConsultarDatosCentro();
    }
}
