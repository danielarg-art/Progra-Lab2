#include <iostream>
#include "Empleado.h"
#include "Desarrollador.h"
#include "TecnicoSoporte.h"
#include "Administrador.h"
using namespace std;

Empleado::Empleado(std::string nombre, std::string area, std::string correo)
    : nombre(nombre), area(area), correo(correo)
{
}

std::string Empleado::getNombre() const
{
    return nombre;
}

std::string Empleado::getArea() const
{
    return area;
}

std::string Empleado::getCorreo() const
{
    return correo;
}
void Empleado::trabajar() const
{
    std::cout << getNombre() << " esta realizando una tarea general.\n";
}

void Empleado::setNombre(std::string nuevoNombre)
{
    if (!nuevoNombre.empty())
    {
        nombre = nuevoNombre;
    }
}

void Empleado::setArea(std::string nuevaArea)
{
    if (!nuevaArea.empty())
    {
        area = nuevaArea;
    }
}

void Empleado::mostrarInformacion() const
{
    std::cout << "Nombre: " << nombre
        << " | Area: " << area
        << " | Correo: " << correo << '\n';
}

void Empleado::setCorreo(std::string nuevoCorreo)
{
    if (!nuevoCorreo.empty())
    {
        correo = nuevoCorreo;
    }
}

int main()
{
    Desarrollador desarrollador("Ana", "ana@empresa.com", "C++");
    TecnicoSoporte tecnico("Carlos", "carlos@empresa.com");
    Administrador administrador("Laura", "laura@empresa.com");

    Empleado* equipo[] = {
        &desarrollador,
        &tecnico,
        &administrador
    };

    for (Empleado* empleado : equipo)
    {
        empleado->mostrarInformacion();
        empleado->trabajar();
    }

    return 0;
}