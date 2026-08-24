#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Consulta {
    int inicio, fim;
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    vector<Consulta> consultas(N);
    for (int i = 0; i < N; ++i) {
        cin >> consultas[i].inicio >> consultas[i].fim;
    }

    sort(consultas.begin(), consultas.end(), [](const Consulta& a, const Consulta& b) {
        return a.fim < b.fim;
    });

    int max_consultas = 0;
    int ultimo_termino = 0;

    for (int i = 0; i < N; ++i) {
        if (consultas[i].inicio >= ultimo_termino) {
            max_consultas++;
            ultimo_termino = consultas[i].fim;
        }
    }

    cout << max_consultas << "\n";

    return 0;
}