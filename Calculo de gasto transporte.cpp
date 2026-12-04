#include <iostream>
using namespace std;

int main() {
    double costoPasaje;
    double gastoTotal = 0.0;

    cout << "Ingresa el costo de un pasaje de autobus: ";
    cin >> costoPasaje;

    // Bucle para sumar el gasto diario durante 30 dias
    for (int dia = 1; dia <= 30; dia++) {
        double gastoDiario = costoPasaje * 2; // Ida y vuelta
        gastoTotal += gastoDiario;
    }

    cout << "El gasto total en transporte durante el mes (30 dias) es: $" << gastoTotal << endl;

    return 0;
}

