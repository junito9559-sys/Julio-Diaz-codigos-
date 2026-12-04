#include <iostream>
#include <string>
using namespace std;

int main() {
    string parrafo;
    int contadorPalabras = 0;
    bool enPalabra = false;

    cout << "Escribe un parrafo de texto: " << endl;
    getline(cin, parrafo);

    // Bucle para recorrer cada caracter del texto
    for (int i = 0; i < parrafo.length(); i++) {
        if (parrafo[i] != ' ' && !enPalabra) {
            enPalabra = true;
            contadorPalabras++;
        } else if (parrafo[i] == ' ') {
            enPalabra = false;
        }
    }

    cout << "El parrafo contiene " << contadorPalabras << " palabras." << endl;

    return 0;
}

