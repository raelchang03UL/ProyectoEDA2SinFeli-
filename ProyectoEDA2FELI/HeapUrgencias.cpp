#include "HeapUrgencias.h"
#include <iostream>
#include <algorithm> // Para std::swap

using namespace std;

HeapUrgencias::HeapUrgencias() {
    size = 0;
}

void HeapUrgencias::insertar(int n) {
    if (size + 1 >= TAM) {
        cout << "El heap de urgencias está lleno" << endl;
        return;
    }
    size++;
    heap[size] = n;
    int i = size;

    // --- CAMBIO AQUÍ ---
    // Antes era '<' (Min-Heap), ahora es '>' (Max-Heap)
    while (i > 1 && heap[i] > heap[i / 2]) {
        swap(heap[i], heap[i / 2]);
        i = i / 2;
    }
}

void HeapUrgencias::imprimir() {
    for (int i = 1; i <= size; i++)
        cout << heap[i] << " - ";
    cout << endl;
}

int HeapUrgencias::extraerMax() {
    if (size == 0) {
        cout << "Heap vacío" << endl;
        return -1; // Debería ser un valor de error
    }

    int maximo = heap[1]; // El más urgente
    heap[1] = heap[size];
    size--;
    reestructurarMaxHeap(1); // Reordena desde la cima
    return maximo;
}

void HeapUrgencias::reestructurarMaxHeap(int i) {
    int hijoIzq = 2 * i;
    int hijoDer = 2 * i + 1;

    // --- CAMBIO AQUÍ ---
    // Buscamos al "mayor", no al "menor"
    int mayor = i;

    // Comparamos con el hijo izquierdo
    if (hijoIzq <= size && heap[hijoIzq] > heap[mayor]) {
        mayor = hijoIzq;
    }
    // Comparamos con el hijo derecho
    if (hijoDer <= size && heap[hijoDer] > heap[mayor]) {
        mayor = hijoDer;
    }

    // Si uno de los hijos fue mayor, intercambiamos y seguimos bajando
    if (mayor != i) {
        swap(heap[i], heap[mayor]);
        reestructurarMaxHeap(mayor);
    }
}

// ¡¡NO HAY MAIN AQUÍ!!
