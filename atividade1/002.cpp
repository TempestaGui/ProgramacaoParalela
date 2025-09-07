/*
Entrada e Saída (cin, getline) (003.cpp)
*/

#include <iostream>
#include <string>
#include <limits> 

using namespace std;

int main() {
//A)    
int idadeUsuario;
string nomeUsuario;


cout << "digite seu primeiro nome: ";
cin >> nomeUsuario;

cout << "digite sua idade: ";
cin >> idadeUsuario;

cin.ignore(numeric_limits<streamsize>::max(), '\n');


//B)

string nomeUsuarioCompelto; 
cout << "Digite seu nome completo: "; 

getline(cin, nomeUsuarioCompelto);

cout << "ola seu nome completo " << nomeUsuarioCompelto << " sua idade " << idadeUsuario << endl;
cout << "ola " << nomeUsuario << " voce tem "<< idadeUsuario << " anos" << endl; 

return 0;
}
