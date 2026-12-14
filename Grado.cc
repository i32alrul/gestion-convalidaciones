#include "Grado.h"
#include "Asignatura.h"

void Grado::ConsultarDatosGrado() {
    std::cout << "ID: " << GetIdGrado() << "\n";
    std::cout << "Nombre: " << GetNombre() << "\n";
    std::cout << "Centro: " << centro_->GetNombre() << "\n";
    std::cout << "Créditos: " << GetCreditos() << "\n";
    std::cout << "Asignaturas:\n";

    std::list<Asignatura>::iterator it;
    for (auto it = asignatura_list_.begin(); it != asignatura_list_.end(); ++it) {
        it->ConsultarDatosAsignatura();  // Mostrar el valor al que apunta el iterador
    }
}

