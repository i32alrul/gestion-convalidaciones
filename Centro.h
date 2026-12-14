#ifndef CENTRO_H
#define CENTRO_H

#include <iostream>
#include <string>
#include <list>
#include "Universidad.h"
#include "Grado.h"

class Grado;
class Universidad;

class Centro {
private:
    std::string idCentro_;
    std::string nombre_;
    std::string direccion_;
    int telefono_;
    std::string email_;
    std::string sitio_web_;
    Universidad* universidad_;
    std::list<Grado> grado_list_;

public:
    Centro(std::string idCentro, std::string nombre, std::string direccion, int telefono,
           std::string email, std::string sitio_web, Universidad* universidad)
        : idCentro_(idCentro), nombre_(nombre), direccion_(direccion), telefono_(telefono),
          email_(email), sitio_web_(sitio_web), universidad_(universidad) {}

    std::string GetIdCentro() { return idCentro_; }
    std::string GetNombre() { return nombre_; }
    std::string GetDireccion() { return direccion_; }
    int GetTelefono() { return telefono_; }
    std::string GetEmail() { return email_; }
    std::string GetSitioWeb() { return sitio_web_; }

    void SetIdCentro(std::string idCentro) { idCentro_ = idCentro; }
    void SetNombre(std::string nombre) { nombre_ = nombre; }
    void SetDireccion(std::string direccion) { direccion_ = direccion; }
    void SetTelefono(int telefono) { telefono_ = telefono; }
    void SetEmail(std::string email) { email_ = email; }
    void SetSitioWeb(std::string sitio_web) { sitio_web_ = sitio_web; }

    void ConsultarDatosCentro() ;
};

#endif

