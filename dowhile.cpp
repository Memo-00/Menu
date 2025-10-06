#include <iostream>
using namespace std;

int main() {
    int num;

    do {
        cout << "\nIngrese un número del 1 al 3 (o 0 para salir): ";
        cin >> num;

        if (num == 1) {
            cout << "Las tortas valen 40 pesos" << endl;
        } else if (num == 2) {
            cout << "Las palomitas valen 10 pesos" << endl;
        } else if (num == 3) {
            cout << "El agua vale 25 pesos" << endl;
        } else if (num == 0) {
            cout << "Gracias por su visita. ¡Hasta luego!" << endl;
        } else {
            cout << "Introduzca un número válido (1-3 o 0 para salir)." << endl;
        }
    } while (num != 0);

    return 0;
}
