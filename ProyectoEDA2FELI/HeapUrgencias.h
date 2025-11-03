#ifndef HEAPURGENCIAS_H
#define HEAPURGENCIAS_H

#include <iostream>
#include <algorithm> // Para std::swap

using namespace std;

class HeapUrgencias {
private:
    // OJO: Para 10,000 pacientes, TAM debe ser al menos 10001
    static const int TAM = 10001;
    int heap[TAM];
    int size;

    // --- Funciones de ayuda ---
    // Esta es la función clave que reordena hacia abajo
    void reestructurarMaxHeap(int i);

public:
    HeapUrgencias(); // Constructor

    void insertar(int n);
    void imprimir();
    int extraerMax(); // Ahora se llama extraerMax
};

#endif // HEAPURGENCIAS_H
