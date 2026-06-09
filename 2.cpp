#include <iostream>
using namespace std;
 
void cargarVector(int v[5]) {
    cout << "Ingresa 5 elementos enteros:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Elemento [" << i + 1 << "]: ";
        cin >> v[i];
    }
}
 
void mostrarVector(int v[5]) {
    cout << endl;
    cout << "Contenido del vector: [ ";
    for (int i = 0; i < 5; i++) {
        cout << v[i];
        if (i < 4) cout << ", ";
    }
    cout << " ]" << endl;
}
 
int main() {
    int vector[5];
 
    cout << "=== CARGA Y MUESTRA DE VECTOR ===" << endl;
    cout << endl;
 
    cargarVector(vector);
    mostrarVector(vector);
 
    return 0;
}