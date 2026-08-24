#include <stdio.h>

int main() {
    int n;
    
    if (scanf("%d", &n) != 1) return 0;

    int tempo_viagem_restante = 0;
    for (int i = 0; i < n; i++) {
        int tempo_trecho;
        scanf("%d", &tempo_trecho);
        tempo_viagem_restante += tempo_trecho;
    }

    int tempo_atual = 300; 
    int tempo_decorrido = 0;

    while (tempo_viagem_restante > 0) {

        if ((tempo_atual >= 420 && tempo_atual < 600) || 
            (tempo_atual >= 1020 && tempo_atual < 1200)) {
            
            tempo_atual++;
            tempo_decorrido++;
        } else {
            tempo_atual++;
            tempo_decorrido++;
            tempo_viagem_restante--;
        }
    }

    printf("%d\n", tempo_decorrido);

    return 0;
}