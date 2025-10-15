// -------------------------------------------------------------
// Exercício 1 — "Hello World" Paralelo
// Autor: Guilherme Tempesta 2312130221
// Professor: Rodrigo Gonçalves
// -------------------------------------------------------------
// Objetivo: criar uma região paralela com OpenMP e exibir o
// número da thread e o total de threads.
// -------------------------------------------------------------
// Compilar: g++ -fopenmp ex1.cpp -o ex1
// Executar: ./ex1
// -------------------------------------------------------------

#include <iostream>
#include <omp.h>
using namespace std;

int main() {
    // Define o número de threads manualmente
    omp_set_num_threads(4);

    // Região paralela: cada thread executa esse bloco
    #pragma omp parallel
    {
        int id = omp_get_thread_num();     // ID da thread atual
        int total = omp_get_num_threads(); // Total de threads em execução
        cout << "Olá! Eu sou a thread " << id
             << " de um total de " << total << " threads." << endl;
    }

    return 0;
}