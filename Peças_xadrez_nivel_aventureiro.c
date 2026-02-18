#include <stdio.h>

int main() {

    // =========================
    // TORRE - usando FOR
    // mover 5 casas para direita
    // =========================

    printf("Movimento da Torre:\n");

    for (int i = 1; i <= 5; i++) {
        printf("Direita\n");
    }

    printf("\n");

    // =========================
    // BISPO - usando WHILE
    // mover 5 casas na diagonal (cima + direita)
    // =========================

    printf("Movimento do Bispo:\n");

    int casasBispo = 1;

    while (casasBispo <= 5) {
        printf("Cima, Direita\n");
        casasBispo++;
    }

    printf("\n");

    // =========================
    // RAINHA - usando DO WHILE
    // mover 8 casas para esquerda
    // =========================

    printf("Movimento da Rainha:\n");

    int casasRainha = 1;

    do {
        printf("Esquerda\n");
        casasRainha++;
    } while (casasRainha <= 8);

    return 0;
}
