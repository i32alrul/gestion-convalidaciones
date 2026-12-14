#include "Asignatura.h"
#include "Grado.h"

void Asignatura::ConsultarDatosAsignatura() {
    std::cout << "ID Asignatura: " << GetIdAsignatura() << "\n";
    std::cout << "Nombre: " << GetNombre() << "\n";
    std::cout << "Créditos: " << GetCreditos() << "\n";
    std::cout << "Curso: " << GetCurso() << "\n";
    std::cout << "Cuatrimestre: " << GetCuatrimestre() << "\n";
}
