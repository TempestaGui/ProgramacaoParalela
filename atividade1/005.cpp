#include <iostream>
using namespace std;


int main() {
int contador = 12;
//A)
    for(int i = 0; i<=20; i++){
        if(i % 2 != 0){
            cout << " " << i << ",";
        }
    }
    cout << '\n';
//B)
    while(contador != 0){
        cout << " "<< (contador - 1)<< ",";
        contador--;
    }

//c)
    int escolha;

    do {
        cout << "\nEscolha uma opcao (1-pares ate 10, 2-impares ate 20, 0-sair): ";
        cin >> escolha;
        cin.ignore();

        switch (escolha) {
            case 1:
                for(int i = 0; i<=10; i++){
                    if(i % 2 == 0){
                        cout << " " << i << ",";
                    }
                }
                break;

            case 2:
                for(int i = 0; i<=10; i++){
                    if(i % 2 != 0){
                        cout << " " << i << ",";
                    }
                }
                break;

            case 0:
                cout << "Saindo..." << endl;
                break;

            default:
                cout << "Opcao invalida!" << endl;
                break;
        }

    } while (escolha != 0);
    return 0;
}