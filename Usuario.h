#ifndef USUARIO_H
#define USUARIO_H

#include <iostream>
#include <string>


using namespace std;

//Definición de la clase Usuario
class Usuario {
    private:
        string nombre;
        string apellidos;
        string dni;
        string email;
        string usuarioUco;

    public:
        //Método constructor
        Usuario(string n, string a, string d, string e, string u){
            setNombre(n);
            setApellidos(a);
            setDni(d);
            setEmail(e);
            setUsuarioUco(u);
        }


        //Métodos para obtener el valor de los atributos
        string getNombre() {
            return nombre;
        }

        string getApellidos() {
            return apellidos;
        }

        string getDni() {
            return dni;
        }

        string getEmail() {
            return email;
        }

        string getUsuarioUco() {
            return usuarioUco;
        }

        //Métodos para modificar el valor de los atributos
        void setNombre(string n) {
            nombre = n;
        }

        void setApellidos(string a) {
            apellidos = a;
        }

        void setDni(string d) {
            dni = d;
        }

        void setEmail(string e) {
            email = e;
        }

        void setUsuarioUco(string u) {
            usuarioUco = u;
        }

        void mostrarInformacion();
};
#endif

