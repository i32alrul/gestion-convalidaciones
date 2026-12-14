#include "Profesor.h"
#include <iostream>
#include <string>
#include "Usuario.h"

using namespace std;

void Profesor:: mostrarInformacion() {
    cout << "Nombre: "<< getNombre() << "\n Apellidos: " << getApellidos() << "\n Dni: " << getDni() << "\n Email: " << getEmail() << "\nUsuario de la Uco: " << getUsuarioUco()<< endl;
}