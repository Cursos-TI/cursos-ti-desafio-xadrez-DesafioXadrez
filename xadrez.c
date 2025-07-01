#include <stdio.h>

// Protótipos das funções
void movimentarTorre(void);
void movimentarBispo(void);
void movimentarRainha(void);

int main(void) {
    movimentarTorre();
    movimentarBispo();
    movimentarRainha();
    return 0;
}

// Definição da função para mover a Torre
void movimentarTorre(void) {
    const int casasTorre = 5;
    printf("Movimento de casas da Torre:\n");
    for (int i = 0; i < casasTorre; i++) {
        printf("Direita\n");
    }
}

// Definição da função para mover o Bispo
void movimentarBispo(void) {
    const int casasBispo = 5;
    printf("\nMovimento de casas do Bispo:\n");
    int j = 0;
    while (j < casasBispo) {
        printf("Cima, Direita\n");
        j++;
    }
}

// Definição da função para mover a Rainha
void movimentarRainha(void) {
    const int casasRainha = 8;
    printf("\nMovimento de casas da Rainha:\n");
    int k = 0;
    do {
        printf("Esquerda\n");
        k++;
    } while (k < casasRainha);
}
