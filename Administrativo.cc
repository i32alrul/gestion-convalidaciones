#include "Administrativo.h"
#include <iostream>
#include <string>
#include "Usuario.h"

using namespace std;

void Administrativo:: mostrarInformacion() {
   cout << "Nombre: "<< getNombre() << "\n Apellidos: " << getApellidos() << "\n Dni: " << getDni() << "\n Email: " << getEmail() << "\nUsuario de la Uco: " << getUsuarioUco()<< endl;
}