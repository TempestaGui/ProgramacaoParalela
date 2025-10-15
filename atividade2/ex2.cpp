// -------------------------------------------------------------
// Exercício 2 — Paralelizando um for simples com OpenMP
// -------------------------------------------------------------
// a) Cria vetor de 100 elementos inicializados com 1
// b) Soma sequencial
// c) Soma paralela com reduction
// -------------------------------------------------------------
// Compilar: g++ -fopenmp ex2.cpp -o ex2
// Executar: ./ex2_
// -------------------------------------------------------------

#include <iostream>
#include <vector>
#include <omp.h>
using namespace std;

int main() {
    const int N = 100;
    vector<int> v(N, 1);
    int soma_seq = 0;
    int soma_par = 0;

    // Soma sequencial
    for (int i = 0; i < N; i++) {
        soma_seq += v[i];
    }

    // Soma paralela — reduction garante que cada thread
    // some localmente e combine os resultados no final.
    #pragma omp parallel for reduction(+:soma_par)
    for (int i = 0; i < N; i++) {
        soma_par += v[i];
    }

    cout << "Soma sequencial: " << soma_seq << endl;
    cout << "Soma paralela:   " << soma_par << endl;

    cout << "\nA diretiva reduction é necessária porque, "
         << "sem ela, várias threads tentariam atualizar a mesma "
         << "variável 'soma_par' ao mesmo tempo, gerando resultados incorretos."
         << endl;

    return 0;
}