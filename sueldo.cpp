#include <iostream>
using namespace std;

int main() {
    float sueldo1, sueldo2, sueldo3;
    float nuevoSueldo1, nuevoSueldo2, nuevoSueldo3;

    // Entrada de datos
    cout << "Ingrese el sueldo del empleado 1: ";
    cin >> sueldo1;
    cout << "Ingrese el sueldo del empleado 2: ";
    cin >> sueldo2;
    cout << "Ingrese el sueldo del empleado 3: ";
    cin >> sueldo3;

    // Cálculo de aumentos
    nuevoSueldo1 = sueldo1 + (sueldo1 * 0.10);
    nuevoSueldo2 = sueldo2 + (sueldo2 * 0.12);
    nuevoSueldo3 = sueldo3 + (sueldo3 * 0.15);

    // Salida de resultados
    cout << "El nuevo sueldo del empleado 1 es: " << nuevoSueldo1 << endl;
    cout << "El nuevo sueldo del empleado 2 es: " << nuevoSueldo2 << endl;
    cout << "El nuevo sueldo del empleado 3 es: " << nuevoSueldo3 << endl;

    return 0;
}
