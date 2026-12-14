#ifndef CONVENIOS_H
#define CONVENIOS_H

#include <iostream>
#include <string>
#include "Universidad.h" 

class Convenio {
private:
    std::string idConvenio_;
    std::string fechaInicio_;
    std::string fechaFin_;
    Universidad universidadOrigen_; 
    Universidad universidadDestino_;
    std::string estadoConvenio_;

public:
    // Constructor
    Convenio(std::string idConvenio, std::string fechaInicio, std::string fechaFin, 
             Universidad universidadOrigen, Universidad universidadDestino, 
             std::string estadoConvenio) 
        : idConvenio_(idConvenio), 
          fechaInicio_(fechaInicio), 
          fechaFin_(fechaFin), 
          universidadOrigen_(universidadOrigen), 
          universidadDestino_(universidadDestino), 
          estadoConvenio_(estadoConvenio) {}

    std::string GetIdConvenio() { return idConvenio_; }
    std::string GetFechaInicio() { return fechaInicio_; }
    std::string GetFechaFin() { return fechaFin_; }
    Universidad GetUniversidadOrigen() { return universidadOrigen_; }
    Universidad GetUniversidadDestino() { return universidadDestino_; }
    std::string GetEstadoConvenio() { return estadoConvenio_; }

    void SetIdConvenio(std::string idConvenio) { idConvenio_ = idConvenio; }
    void SetFechaInicio(std::string fechaInicio) { fechaInicio_ = fechaInicio; }
    void SetFechaFin(std::string fechaFin) { fechaFin_ = fechaFin; }
    void SetUniversidadOrigen(Universidad universidadOrigen) { universidadOrigen_ = universidadOrigen; }
    void SetUniversidadDestino(Universidad universidadDestino) { universidadDestino_ = universidadDestino; }
    void SetEstadoConvenio(std::string estadoConvenio) { estadoConvenio_ = estadoConvenio; }

    void ConsultarConvenio() ;
};

#endif
