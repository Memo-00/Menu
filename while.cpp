#include <iostream>
using namespace std;

int main() {
    int num;

    while (true) {
        cout << "\nIngrese un número del 1 al 3 (0 para salir): ";
        cin >> num;

        if (num == 0) {
            cout << "Adios" << endl;
            break;  
        }

        switch (num) {
            case 1:
                cout << "Las tortas valen 40 pesos";
                break;
            case 2:
                cout << "Las palomitas valen 10 pesos";
                break;
            case 3:
                cout << "El agua vale 25 pesos";
                break;
            default:
                cout << "Introduzca un número válido (1 al 3 o 0 para salir)";
                break;
        }

        cout << endl; 
    }

    return 0;
}
