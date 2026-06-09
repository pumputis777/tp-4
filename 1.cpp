#include <iostream>
using namespace std;
 
int main() {
    int vector[8];
    int acumuladoTotal = 0;
    int acumuladoMayores36 = 0;
    int cantidadMayores50 = 0;
 
    cout << "=== ANALISIS DE VECTOR ===" << endl;
    cout << endl;
 
    for (int i = 0; i < 8; i++) {
        cout << "Ingresa el elemento [" << i + 1 << "]: ";
        cin >> vector[i];
    }
 
    for (int i = 0; i < 8; i++) {
        acumuladoTotal += vector[i];
 
        if (vector[i] > 36) {
            acumuladoMayores36 += vector[i];
        }
 
        if (vector[i] > 50) {
            cantidadMayores50++;
        }
    }
 
    cout << endl;
    cout << "=== RESULTADOS ===" << endl;
    cout << "Valor acumulado de todos los elementos:          " << acumuladoTotal << endl;
    cout << "Valor acumulado de elementos mayores a 36:       " << acumuladoMayores36 << endl;
    cout << "Cantidad de valores mayores a 50:                " << cantidadMayores50 << endl;
 
    return 0;
}