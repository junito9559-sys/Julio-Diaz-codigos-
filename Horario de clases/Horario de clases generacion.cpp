#include <iostream>
#include <string>
using namespace std;

int main() {
    string dias[5] = {"Lunes", "Martes", "Miercoles", "Jueves", "Viernes"};
    string materias[5] = {
        "Matematicas, Programacion",
        "Fisica, Ingles",
        "Matematicas, Base de Datos",
        "Programacion, Etica",
        "Fisica, Deporte"
    };

    cout << "=== HORARIO SEMANAL DE CLASES ===" << endl;

    // Bucle para recorrer los dias de la semana
    for (int i = 0; i < 5; i++) {
        cout << dias[i] << ": " << materias[i] << endl;
    }

    return 0;
}

