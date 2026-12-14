#include "Usuario.h"
#include <iostream>
#include <string>

using namespace std;

void Usuario::mostrarInformacion(){
    cout<< "Nombre: "<< getNombre() << "\n Apellidos: " << getApellidos() << "\n Dni: " << getDni() << "\n Email: " << getEmail() << "\nUsuario de la Uco: " << getUsuarioUco()<< endl;
}