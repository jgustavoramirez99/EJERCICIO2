#include <iostream>
using namespace std;

// Diseñar un pseudocódigo que convierta una cantidad de metros a centímetros

int main() {
    // Declarar variables
    float metros, centimetros;

    // Pedir datos al usuario
    cout << "Ingrese la cantidad en metros: ";
    cin >> metros;

    // Conversión
    centimetros = metros * 100;

    // Mostrar resultado
    cout << "La cantidad en centimetros es: " << centimetros << endl;

    return 0;
}
