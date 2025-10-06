#include <iostream>
using namespace std;

int main(){

int num;
cout << "Ingrese un número del 1 al 3" << endl;
cin >> num;

switch (num)
{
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
    cout << "Introduzca un numero valido";
    break;
}
}