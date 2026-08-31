#include <iostream>
#include <string>
#include "Estudiante.h"

using namespace std;

const int MAX_ESTUDIANTES = 40;

Estudiante estudiantes[MAX_ESTUDIANTES];
int cantidad = 0;

int buscarPosicion(int id) {

    for (int i = 0; i < cantidad; i++) {

        if (estudiantes[i].getId() == id) {
            return i;
        }
    }

    return -1;
}

void registrarEstudiante() {

    if (cantidad >= MAX_ESTUDIANTES) {
        cout << "El arreglo esta lleno." << endl;
        return;
    }

    int id;
    string nombre;
    double promedio;

    cout << "Ingrese ID: ";
    cin >> id;
    cin.ignore();

    if (buscarPosicion(id) != -1) {
        cout << "Error: el ID ya existe." << endl;
        return;
    }

    cout << "Ingrese nombre: ";
    getline(cin, nombre);

    cout << "Ingrese promedio: ";
    cin >> promedio;
    cin.ignore();

    estudiantes[cantidad] =
        Estudiante(id, nombre, promedio);

    cantidad++;

    cout << "Estudiante registrado correctamente." << endl;
}

void listarEstudiantes() {

    if (cantidad == 0) {
        cout << "No existen estudiantes registrados." << endl;
        return;
    }

    cout << "\n===== LISTA DE ESTUDIANTES =====" << endl;

    for (int i = 0; i < cantidad; i++) {
        estudiantes[i].mostrar();
    }
}

void buscarEstudiante() {

    int id;

    cout << "Ingrese el ID del estudiante: ";
    cin >> id;
    cin.ignore();

    int posicion = buscarPosicion(id);

    if (posicion == -1) {
        cout << "Estudiante no encontrado." << endl;
    } else {
        cout << "Estudiante encontrado:" << endl;
        estudiantes[posicion].mostrar();
    }
}

void modificarEstudiante() {

    int id;

    cout << "Ingrese el ID del estudiante: ";
    cin >> id;
    cin.ignore();

    int posicion = buscarPosicion(id);

    if (posicion == -1) {
        cout << "Estudiante no encontrado." << endl;
        return;
    }

    double nuevoPromedio;

    cout << "Ingrese el nuevo promedio: ";
    cin >> nuevoPromedio;
    cin.ignore();

    estudiantes[posicion].setPromedio(nuevoPromedio);

    cout << "Promedio modificado correctamente." << endl;
}

void eliminarEstudiante() {

    int id;

    cout << "Ingrese el ID del estudiante a eliminar: ";
    cin >> id;
    cin.ignore();

    int posicion = buscarPosicion(id);

    if (posicion == -1) {
        cout << "Estudiante no encontrado." << endl;
        return;
    }

    for (int i = posicion; i < cantidad - 1; i++) {
        estudiantes[i] = estudiantes[i + 1];
    }

    cantidad--;

    cout << "Estudiante eliminado correctamente." << endl;
}

int main() {

    int opcion;

    do {

        cout << "\n===== TDA REGISTRO DE ESTUDIANTES =====" << endl;
        cout << "1. Registrar estudiante" << endl;
        cout << "2. Listar estudiantes" << endl;
        cout << "3. Buscar estudiante" << endl;
        cout << "4. Modificar estudiante" << endl;
        cout << "5. Eliminar estudiante" << endl;
        cout << "0. Salir" << endl;
        cout << "Seleccione una opcion: ";

        cin >> opcion;
        cin.ignore();

        switch (opcion) {

            case 1:
                registrarEstudiante();
                break;

            case 2:
                listarEstudiantes();
                break;

            case 3:
                buscarEstudiante();
                break;

            case 4:
                modificarEstudiante();
                break;

            case 5:
                eliminarEstudiante();
                break;

            case 0:
                cout << "Programa finalizado." << endl;
                break;

            default:
                cout << "Opcion invalida." << endl;
        }

    } while (opcion != 0);

    return 0;
}
