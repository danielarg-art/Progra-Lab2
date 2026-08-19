# Contexto del proyecto

## Objetivo

Estamos desarrollando una aplicación de consola en C++ para demostrar
los cuatro pilares de la Programación Orientada a Objetos.

## Entorno

- IDE: Visual Studio.
- Lenguaje: C++.
- Tipo de proyecto: aplicación de consola.
- Nivel del equipo: introductorio.

## Clases actuales

- Empleado: clase base con nombre, área y métodos comunes.
- Desarrollador: empleado que programa en un lenguaje determinado.
- TecnicoSoporte: empleado que resuelve incidentes técnicos.
- Administrador: empleado que coordina tareas.

## Decisiones del diseño

- Los atributos se mantienen privados.
- Los objetos se inicializan mediante constructores.
- trabajar() es virtual en la clase base.
- Las clases derivadas sobrescriben trabajar() usando override.
- El polimorfismo se demuestra mediante punteros Empleado*.

## Forma de ayuda esperada

- Explicar primero la causa del problema.
- Señalar el archivo y la sección relacionados.
- Proponer el cambio mínimo necesario.
- No reescribir todo el proyecto.
- Formular una pregunta final para comprobar la comprensión.

## Contexto de mi área

- Área seleccionada: Ciberseguridad
- Proceso que deseo representar: análisis de alertas de seguridad
- Clase base propuesta: Alerta
- Clases derivadas propuestas: AlertaRed y AlertaAcceso
- Datos que deben protegerse: nivel de riesgo, origen de la alerta y estado
- Comportamiento que puede cambiar según el tipo de objeto: analizar()

## Decisión del estudiante

Decisión: Acepté la propuesta de utilizar una clase base llamada Alerta y clases derivadas AlertaRed y AlertaAcceso.

Justificación técnica: Considero que la relación de herencia tiene sentido porque tanto AlertaRed como AlertaAcceso son tipos de alerta.
Además, el método analizar() puede funcionar de forma diferente en cada clase, lo que permite demostrar polimorfismo.