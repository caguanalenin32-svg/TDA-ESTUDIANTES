#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#include <iostream>
#include <string>
using namespace std;

class Estudiante {

private:
    int id;
    string nombre;
    double promedio;

public:

    Estudiante() {
        id = 0;
        nombre = "";
        promedio = 0.0;
    }

    Estudiante(int id, string nombre, double promedio) {
        this->id = id;
        this->nombre = nombre;
        this->promedio = promedio;
    }

    int getId() {
        return id;
    }

    string getNombre() {
        return nombre;
    }

    double getPromedio() {
        return promedio;
    }

    void setNombre(string nombre) {
        this->nombre = nombre;
    }

    void setPromedio(double promedio) {
        this->promedio = promedio;
    }

    void mostrar() {
        cout << "ID: " << id
             << " | Nombre: " << nombre
             << " | Promedio: " << promedio
             << endl;
    }
};

#endif
