#include <iostream>
using namespace std;
 
void cargarVector(int v[5]) {
    for (int i = 0; i < 5; i++) {
        cout << "  Elemento [" << i + 1 << "]: ";
        cin >> v[i];
    }
}
 
void sumarVectores(int v1[5], int v2[5], int v3[5]) {
    for (int i = 0; i < 5; i++) {
        v3[i] = v1[i] + v2[i];
    }
}
 
void mostrarVector(int v[5]) {
    cout << "[ ";
    for (int i = 0; i < 5; i++) {
        cout << v[i];
        if (i < 4) cout << ", ";
    }
    cout << " ]" << endl;
}
 
int main() {
    int v1[5], v2[5], v3[5];
 
    cout << "=== SUMA DE VECTORES ===" << endl;
 
    cout << endl << "Carga del vector 1:" << endl;
    cargarVector(v1);
 
    cout << endl << "Carga del vector 2:" << endl;
    cargarVector(v2);
 
    sumarVectores(v1, v2, v3);
 
    cout << endl << "=== RESULTADOS ===" << endl;
    cout << "Vector 1: "; mostrarVector(v1);
    cout << "Vector 2: "; mostrarVector(v2);
    cout << "Vector 3: "; mostrarVector(v3);
 
    return 0;
}
 