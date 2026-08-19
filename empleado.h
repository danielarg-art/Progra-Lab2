#pragma once

#include <string>

class Empleado
{
private://encapsulamiento
    
    std::string nombre;
    std::string area;
    std::string correo;

public://
    Empleado(std::string nombre, std::string area, std::string correo);
    virtual void trabajar() const;
    virtual ~Empleado() = default;

    //Getters- solo lectura
    std::string getNombre() const;
    std::string getArea() const;
    std::string getCorreo() const;

    //Setters - solo escritura
    void setNombre(std::string nuevoNombre);
    void setArea(std::string nuevaArea);
    void setCorreo(std::string nuevoCorreo);

    void mostrarInformacion() const;
};
