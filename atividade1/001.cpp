/*
1. Variáveis, Constantes e auto (002.cpp)
Guilherme Tempesta -  2312130221
*/
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main() {

//A)

    string nomeAluno = "Gui";
    int idadeAluno = 21;
    double alturaAlunoEmCM = 170;
    bool aprovado = true; 

    cout << "idade: " << idadeAluno << '\n'
         << "nome do aluno: " << nomeAluno << '\n'
         << "altura do aluno: " << alturaAlunoEmCM << '\n'
         << boolalpha << "aprovado: " << aprovado << endl;


//B) 
  double pi = 3.14159;
  double raio = 5;
  const  double area =  pi * pow(5,2);

cout << "Area do circulo de raio " << raio << " sera: " << area << endl;


	system("pause");
         return 0; 
}