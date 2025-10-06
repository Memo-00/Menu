#include <iostream>
using namespace std;

int main(){

int num;

cout << "Ingrese un número del 1 al 3" << endl;
cin >> num;


 if (num==1){
    cout << "Las tortas valen 40 pesos";
 }
 else if (num==2){
    cout << "Las palomitas valen 10 pesos";
 }
 else if(num==3){
    cout << "El agua vale 25 pesos";
 }
 else {
    cout << "Introduzca un numero valido";
 }

}