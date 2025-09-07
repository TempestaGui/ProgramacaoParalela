#include <iostream>

using namespace std;

void somar(double a, double b){
   cout << "soma dos dois primeiros numeros: "  << (a + b) << '\n';
}

void somar(double a, double b, double c){
   cout << "soma dos 3 primeiros numeros: "  << (a + b + c) << '\n';
}

void incrementacao(double a){
    cout << "valor do numero apos a incrementação em 1: "<< (a + 1)<< '\n';
}

int main(){

    double num1;
    double num2;
    double num3;

    cout << "entre com o numero 1: " << endl;
    cin >> num1;

    cout << "entre com o numero 2: " << endl;
    cin >> num2;

    cout << "entre com o numero 3: " << endl;
    cin >> num3;

    somar(num1, num2);
    somar(num1, num2, num3);

    double num4;

    cout << "entre com o numero que sera incrementado em 1: ";
    cin >> num4;

    incrementacao(num4);

    return 0;
}