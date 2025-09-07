#include <iostream>
#include <vector>


using namespace std;

int main() {

    int arr[] = {10, 20, 30, 40, 50};
    int tamanho = sizeof(arr) / sizeof(arr[0]);
    int soma = 0;    

    for(int i = 0; i <= (tamanho - 1); i++){
        soma += arr[i];
    }
    cout << "soma dos valores do array: " << soma << '\n';

    vector<int> numero = {5,10,15};

    numero.push_back(20);
    numero.push_back(25);

    cout << "tamanho do vetor de numeros: " << numero.size() << '\n';
    int soma2 = 0;

    for (int i = 0; i < numero.size(); i++)
    {   
        soma2 += numero[i];
    }

    cout << "soma dos valores do vetor: " << soma2 << '\n';
    
    return 0;
}
