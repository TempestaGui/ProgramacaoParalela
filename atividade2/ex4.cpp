// -------------------------------------------------------------
// Exercício 4 — Medindo tempo total e por thread
// -------------------------------------------------------------
// Usa o mesmo cálculo do exercício 3 e mede tempo individual
// -------------------------------------------------------------
// Compilar: g++ -fopenmp ex4.cpp -o ex4
// Executar: ./ex4
// -------------------------------------------------------------

#include <iostream>
#include <vector>
#include <cmath>
#include <omp.h>
using namespace std;

int main() {
    const int N = 1'000'000;
    vector<double> x(N, 1.0), y(N, 2.0), z(N, 3.0), a(N);

    double inicio_total = omp_get_wtime();

    #pragma omp parallel
    {
        double inicio_thread = omp_get_wtime();
        int id = omp_get_thread_num();

        #pragma omp for schedule(static)
        for (int i = 0; i < N; i++)
            a[i] = pow(x[i], 2) + pow(y[i], 2) + pow(z[i], 2);

        double fim_thread = omp_get_wtime();

        // Cada thread mostra quanto tempo gastou
        #pragma omp critical
        {
            cout << "Thread " << id
                 << " executou em " << (fim_thread - inicio_thread)
                 << " segundos.\n";
        }
    }

    double fim_total = omp_get_wtime();
    cout << "Tempo total de execução: " << (fim_total - inicio_total) << " segundos.\n";
    cout << "Threads utilizadas: " << omp_get_max_threads() << endl;

    return 0;
}