#include <iostream>
using namespace std;
 
void cargarVector(float alturas[5]) {
    cout << "Ingresa las alturas de 5 personas (en metros):" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "  Persona [" << i + 1 << "]: ";
        cin >> alturas[i];
    }
}
 
float calcularPromedio(float alturas[5]) {
    float suma = 0;
    for (int i = 0; i < 5; i++) {
        suma += alturas[i];
    }
    return suma / 5;
}
 
void compararConPromedio(float alturas[5], float promedio) {
    int masAltas = 0;
    int masBajas = 0;
 
    for (int i = 0; i < 5; i++) {
        if (alturas[i] > promedio) {
            masAltas++;
        } else if (alturas[i] < promedio) {
            masBajas++;
        }
    }
 
    cout << "Personas mas altas que el promedio:  " << masAltas << endl;
    cout << "Personas mas bajas que el promedio:  " << masBajas << endl;
}
 
int main() {
    float alturas[5];
 
    cout << "=== ANALISIS DE ALTURAS ===" << endl;
    cout << endl;
 
    cargarVector(alturas);
 
    float promedio = calcularPromedio(alturas);
 
    cout << endl;
    cout << "Promedio de alturas: " << promedio << " m" << endl;
    cout << endl;
 
    compararConPromedio(alturas, promedio);
 
    return 0;
}