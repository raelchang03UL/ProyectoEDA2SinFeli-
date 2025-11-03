#include <iostream>

#include "ArbolAVL.h"
#include "HeapUrgencias.h" // <-- CAMBIO AQUÍ
#include "TablaHash.h"

using namespace std;

int main() {
    // ... (Tu código de Hash y AVL) ...

    cout << "\n--- Probando Heap (Max) ---" << endl;
    HeapUrgencias miHeap; // <-- CAMBIO AQUÍ

    miHeap.insertar(3); // Urgencia baja
    miHeap.insertar(5); // Urgencia alta
    miHeap.insertar(1); // Urgencia baja
    miHeap.insertar(4); // Urgencia media

    miHeap.imprimir(); // Debería mostrar 5 - 4 - 1 - 3

    cout << "Atendiendo paciente más urgente: " << miHeap.extraerMax() << endl; // Saca el 5
    miHeap.imprimir(); // Debería mostrar 4 - 3 - 1

    return 0;
}
