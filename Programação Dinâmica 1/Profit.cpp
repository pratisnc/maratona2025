#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    while (cin >> N) {
        int custoPorDia;
        cin >> custoPorDia;

        int max_lucro = 0;
        int lucro_atual = 0;

        for (int i = 0; i < N; ++i) {
            int receita;
            cin >> receita;

            int lucro_do_dia = receita - custoPorDia;
            
            lucro_atual += lucro_do_dia;

            if (lucro_atual < 0) {
                lucro_atual = 0;
            }

            if (lucro_atual > max_lucro) {
                max_lucro = lucro_atual;
            }
        }

        cout << max_lucro << "\n";
    }

    return 0;
}