#include <stdio.h>

void moverTorre(int casas) {
    printf("\nTorre movendo %d casas para a direita:\n", casas);
    for (int i = 0; i < casas; i++) {
        printf("Casa %d: Direita\n", i+1);
    }
}

void moverBispo(int casas) {
    printf("\nBispo movendo %d casas na diagonal superior direita:\n", casas);
    int i = 0;
    while (i < casas) {
        printf("Casa %d: Cima, Direita\n", i+1);
        i++;
    }
}

void moverRainha(int casas) {
    printf("\nRainha movendo %d casas para a esquerda:\n", casas);
    int i = 0;
    do {
        printf("Casa %d: Esquerda\n", i+1);
        i++;
    } while (i < casas);
}

int main() {
    printf("===== SIMULADOR DE XADREZ - NIVEL INICIANTE =====\n");
    
    // Valores pré-definidos conforme o desafio
    moverTorre(5);
    moverBispo(5);
    moverRainha(8);
    
    printf("\nSimulacao concluida!\n");
    return 0;
}