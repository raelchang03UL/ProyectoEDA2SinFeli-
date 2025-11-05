#ifndef TABLAHASH_H
#define TABLAHASH_H

#include <iostream>

using namespace std;

// Estructura para el paciente
struct Paciente {
    int id;
    string nombre;
    int nivelUrgencia;
};

// Nodo para lista enlazada
struct Nodo {
    Paciente dato;
    Nodo* siguiente;
};

// Clase principal de la tabla hash
class TablaHash {
private:
    Nodo** tabla;     // arreglo de punteros a Nodo (lista enlazada por posición)
    int tam;          // tamaño de la tabla
    int elementos;    // cantidad de elementos totales
    int colisiones;   // contador de colisiones

    int funcionHash(int id);  // hash = id % tam

public:
    TablaHash(int t);   // constructor
    ~TablaHash();       // destructor (liberar memoria)

    void insertarPaciente(int id, string nombre, int nivelUrgencia);
    bool buscarPaciente(int id);
    bool eliminarPaciente(int id);
    void imprimirTabla();

    int numeroColisiones();
};


#endif // TABLAHASH_H
