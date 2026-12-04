#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double capitalInicial, tasaInteres;
    int anios; // Sin la letra ñ

    cout << "Ingresa el monto inicial en la cuenta: ";
    cin >> capitalInicial;
    cout << "Ingresa la tasa de interes anual (en %): ";
    cin >> tasaInteres;
    cout << "Ingresa la cantidad de anios: ";
    cin >> anios;

    double montoAcumulado = capitalInicial;
    double tasaDecimal = tasaInteres / 100.0;

    for (int i = 1; i <= anios; i++) {
        montoAcumulado += montoAcumulado * tasaDecimal;
    }

    cout << fixed << setprecision(2);
    cout << "El monto total acumulado despues de " << anios << " anios es: $" << montoAcumulado << endl;

    return 0;
}

