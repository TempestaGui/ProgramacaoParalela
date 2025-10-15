// -------------------------------------------------------------
// Exercício 3 — Expressão vetorial paralela
// -------------------------------------------------------------
// Calcula: a[i] = x[i]^2 + y[i]^2 + z[i]^2
// -------------------------------------------------------------
// Compilar: g++ -fopenmp ex3.cpp -o ex3
// Executar: ./ex3
// -------------------------------------------------------------


#include <iostream>
#include <vector>
#include <cmath>
#include <omp.h>
using namespace std;

int main() {
    const int N = 1'000'000;
    vector<double> x(N, 1.0), y(N, 2.0), z(N, 3.0), a(N);

    double inicio, fim;

    // --- Versão sequencial ---
    inicio = omp_get_wtime();
    for (int i = 0; i < N; i++)
        a[i] = pow(x[i], 2) + pow(y[i], 2) + pow(z[i], 2);
    fim = omp_get_wtime();
    cout << "Tempo sequencial: " << (fim - inicio) << " segundos\n";

    // --- Versão paralela ---
    inicio = omp_get_wtime();
    #pragma omp parallel for schedule(static)
    for (int i = 0; i < N; i++)
        a[i] = pow(x[i], 2) + pow(y[i], 2) + pow(z[i], 2);
    fim = omp_get_wtime();
    cout << "Tempo paralelo:   " << (fim - inicio) << " segundos\n";

    return 0;
}