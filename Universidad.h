#ifndef UNIVERSIDAD_H
#define UNIVERSIDAD_H

#include <iostream>
#include <string>
#include <list>
#include "Centro.h"

class Centro;

class Universidad {
private:
    std::string nombre_;
    std::string ciudad_;
    std::string direccion_;
    int telefono_;
    std::string sitio_web_;
    std::list<Centro> centro_list_;

public:
    Universidad(std::string nombre, std::string ciudad, std::string direccion, int telefono, std::string sitio_web)
        : nombre_(nombre), ciudad_(ciudad), direccion_(direccion), telefono_(telefono), sitio_web_(sitio_web) {}

    std::string GetNombre() { return nombre_; }
    std::string GetCiudad() { return ciudad_; }
    std::string GetDireccion() { return direccion_; }
    int GetTelefono() { return telefono_; }
    std::string GetSitioWeb() { return sitio_web_; }

    void SetNombre(std::string nombre) { nombre_ = nombre; }
    void SetCiudad(std::string ciudad) { ciudad_ = ciudad; }
    void SetDireccion(std::string direccion) { direccion_ = direccion; }
    void SetTelefono(int telefono) { telefono_ = telefono; }
    void SetSitioWeb(std::string sitio_web) { sitio_web_ = sitio_web; }

    void ConsultarDatosUniversidad();
};

#endif
