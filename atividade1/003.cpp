/*
Operadores e Casting (004.cpp)
*/

#include <iostream>
#include <cmath>

using namespace std;


int main() {
    double num1;
    double num2;

    cout << "Digite o valor do primeiro numero: ";
    cin >> num1;
    
    cout << "Digite o valor do segundo numero: ";
    cin >> num2;

    cout << "valor somado: "<< (num1 + num2) << endl;
    cout << "valor subtraido: "<< (num1 - num2) << endl;
    cout << "valor multiplicado: "<< (num1 * num2) << endl;
    cout << "valor dividido: "<< ( num1 / num2)<< endl;
    
    int maior = (num1 > num2) ? num1 : num2;
    cout << "maior numero: " << maior << endl;
}