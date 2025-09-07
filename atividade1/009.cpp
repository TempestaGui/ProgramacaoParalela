#include <iostream>
#include <string>

using namespace std;

struct pessoa
{
int idade;
string nome;

};

class contaBancaria{
    private: double saldo{0.0};
    public:
    contaBancaria(double saldo = 0.0) : saldo(saldo){}
    void depositar(double salario){
        saldo += salario;
    }
    void sacar(double quantidade){
        saldo -= quantidade;
    }

    void imprimir() const {
        cout << "saldo disponivel na conta: "<<saldo<<"\n";
    }
};

int main() {
    int idade;
    string nome;

    cout << "Entre com os dados da pessoa: "<<"\n";
    cout << "Entre com o nome: ";
    getline(cin, nome);
    cout <<"Entre com a idade da pessoa: ";
    cin >> idade;

    pessoa p{idade,nome};

    cout <<"Dados da pessoa cadastrada: "<<"\n"
            <<"nome: "<< p.nome << " || "
            <<"idade: "<<p.idade <<"\n"
            <<endl;

    contaBancaria cb;
    cb.imprimir();

    double deposito;
    double quantidade; 

    cout << "Entre com a quantidade que deseja depositar na conta: ";
    cin >> deposito;
    cb.depositar(deposito);

    cout << "Entre com a quantidade que deseja sacar da conta: ";
    cin >> quantidade;
    cb.sacar(quantidade);

    cb.imprimir();

    return 0;
}