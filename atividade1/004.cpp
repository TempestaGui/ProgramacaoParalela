#include <iostream>
#include <string>
#include <list>


using namespace std;

int main() {
    //A)
    double notaProva;

    cout << "Entre com a nota do aluno: ";
    cin >> notaProva;
    
    if(notaProva > 6) cout << "aprovado" << '\n';
    if(notaProva < 4) cout << "reprovado" << '\n';
    if(notaProva >= 4 && notaProva <= 6) cout << "prova final" << '\n';

    //B)
    int escolha;
    string nomeAluno;
    list<string> nomes = {};

    do {
        cout << "\nEscolha uma opcao (1-adicionar, 2-listar, 3-sair): ";
        cin >> escolha;
        cin.ignore(); // limpa o \n do buffer

        switch (escolha) {
            case 1:
                cout << "Digite o nome do aluno (limite da lista = 5): ";
                getline(cin, nomeAluno);
                    nomes.push_front(nomeAluno);
                    cout << "Aluno adicionado!" << endl;
                break;

            case 2:
                if(nomes.size() == 0){
                    cout << "lista vazia" << '\n';
                }else{
                cout << "Lista de nomes:" << endl;
                for (const string &nome : nomes) {
                    cout << nome << endl;
                }
                }

                break;

            case 3:
                cout << "Saindo..." << endl;
                break;

            default:
                cout << "Opcao invalida!" << endl;
                break;
        }

    } while (escolha != 3);

    return 0;
}