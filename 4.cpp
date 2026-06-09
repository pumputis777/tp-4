#include <iostream>
using namespace std;
 
void cargarVector(int v[10]) {
    cout << "Ingresa 10 elementos enteros:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << "  Elemento [" << i + 1 << "]: ";
        cin >> v[i];
    }
}
 
bool estaOrdenado(int v[10]) {
    for (int i = 0; i < 9; i++) {
        if (v[i] > v[i + 1]) {
            return false;
        }
    }
    return true;
}
 
void mostrarVector(int v[10]) {
    cout << "[ ";
    for (int i = 0; i < 10; i++) {
        cout << v[i];
        if (i < 9) cout << ", ";
    }
    cout << " ]" << endl;
}
 
int main() {
    int vector[10];
 
    cout << "=== VERIFICADOR DE ORDEN ===" << endl;
    cout << endl;
 
    cargarVector(vector);
 
    cout << endl;
    cout << "Vector ingresado: ";
    mostrarVector(vector);
 
    cout << endl;
 
    if (estaOrdenado(vector)) {
        cout << "El vector SI esta ordenado de menor a mayor." << endl;
    } else {
        cout << "El vector NO esta ordenado de menor a mayor." << endl;
    }
 
    return 0;
}