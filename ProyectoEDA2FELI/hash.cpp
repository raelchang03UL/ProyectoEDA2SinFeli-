#include "TablaHash.h"
#include <iostream>
#include <cmath> // Para las funciones matemáticas

using namespace std;

// Constructor
TablaHash::TablaHash(int t) {
    tam = t;
    colisiones = 0;
    elementos = 0;

    // Creamos la tabla (arreglo de punteros)
    tabla = new Nodo*[tam];
    for (int i = 0; i < tam; i++) {
        tabla[i] = nullptr; // Inicialmente vacía cada posición
    }
}

// Destructor
TablaHash::~TablaHash() {
    for (int i = 0; i < tam; i++) {
        Nodo* actual = tabla[i];
        while (actual != nullptr) {
            Nodo* temp = actual;
            actual = actual->siguiente;
            delete temp;
        }
    }
    delete[] tabla;
}

// Función hash
int TablaHash::funcionHash(int id) {
    return id % tam;
}

// Insertar paciente
void TablaHash::insertar(int id, string nombre, int urgencia) {
    int pos = funcionHash(id);
    Nodo* nuevo = new Nodo(id, nombre, urgencia);

    if (tabla[pos] == nullptr) {
        tabla[pos] = nuevo;
    } else {
        // Colisión → insertamos al inicio de la lista (encadenamiento)
        colisiones++;
        nuevo->siguiente = tabla[pos];
        tabla[pos] = nuevo;
    }

    elementos++;
}

// Buscar paciente
bool TablaHash::buscar(int id) {
    int pos = funcionHash(id);
    Nodo* actual = tabla[pos];
    while (actual != nullptr) {
        if (actual->id == id) {
            cout << "Paciente encontrado: " << actual->nombre
                 << " (Urgencia " << actual->urgencia << ")\n";
            return true;
        }
        actual = actual->siguiente;
    }
    cout << "Paciente no encontrado.\n";
    return false;
}

// Eliminar paciente
void TablaHash::eliminar(int id) {
    int pos = funcionHash(id);
    Nodo* actual = tabla[pos];
    Nodo* anterior = nullptr;

    while (actual != nullptr && actual->id != id) {
        anterior = actual;
        actual = actual->siguiente;
    }

    if (actual == nullptr) {
        cout << "Paciente no encontrado.\n";
        return;
    }

    if (anterior == nullptr) {
        tabla[pos] = actual->siguiente;
    } else {
        anterior->siguiente = actual->siguiente;
    }

    delete actual;
    elementos--;
    cout << "Paciente eliminado correctamente.\n";
}

// Mostrar tabla hash
void TablaHash::imprimir() {
    for (int i = 0; i < tam; i++) {
        cout << i << ": ";
        Nodo* actual = tabla[i];
        if (actual == nullptr) {
            cout << "Vacío\n";
        } else {
            while (actual != nullptr) {
                cout << "[" << actual->id << ", " << actual->nombre
                     << ", urg=" << actual->urgencia << "] → ";
                actual = actual->siguiente;
            }
            cout << "NULL\n";
        }
    }
}
