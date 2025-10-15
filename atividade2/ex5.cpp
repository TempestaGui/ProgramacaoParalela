// -------------------------------------------------------------
// Exercício 5 — Escalonamento com OpenMP
// -------------------------------------------------------------
// Compara schedule(static) e schedule(dynamic, 1000)
// em diferentes números de threads
// -------------------------------------------------------------
// Compilar: g++ -fopenmp ex5.cpp -o ex5
// Executar: ./ex5
// -------------------------------------------------------------

#include <iostream>
#include <vector>
#include <cmath>
#include <omp.h>
using namespace std;

void calcula(string tipo, omp_sched_t modo) {
    const int N = 1'000'000;
    vector<double> x(N, 1.0), y(N, 2.0), z(N, 3.0), a(N);

    double inicio = omp_get_wtime();

    if (tipo == "static") {
        #pragma omp parallel for schedule(static)
        for (int i = 0; i < N; i++)
            a[i] = pow(x[i], 2) + pow(y[i], 2) + pow(z[i], 2);
    } else {
        #pragma omp parallel for schedule(dynamic, 1000)
        for (int i = 0; i < N; i++)
            a[i] = pow(x[i], 2) + pow(y[i], 2) + pow(z[i], 2);
    }

    double fim = omp_get_wtime();
    cout << "Escalonamento " << tipo << " → "
         << (fim - inicio) << " segundos com "
         << omp_get_max_threads() << " threads.\n";
}

int main() {
    // Teste com diferentes quantidades de threads
    int threads[] = {2, 4, 8};

    for (int t : threads) {
        omp_set_num_threads(t);
        cout << "\n==== Testando com " << t << " threads ====\n";
        calcula("static", omp_sched_static);
        calcula("dynamic", omp_sched_dynamic);
    }

    cout << "\n➡ static é mais eficiente quando todas as iterações do loop"
         << " têm custo semelhante, pois divide o trabalho igualmente.\n";
    cout << "➡ dynamic é melhor quando o tempo de cada iteração varia, "
         << "pois redistribui as tarefas conforme as threads terminam.\n";

    return 0;
}