#include <stdio.h>


int main() {
    // Definindo o número de casas a serem movidas
    const int quantidadecasasTorre = 5;
    const int quantidadecasasBispo = 5;
    const int quantidadecasasRainha = 8;

    // Movimento de casas da Torre: 5 casas para a direita
    printf("Movimento de casas da Torre:\n");
    for (int i = 0; i < quantidadecasasTorre; i++) {
        printf("Direita\n");
    }

    // Movimento de casas do Bispo: 5 casas na diagonal (Cima e Direita)
    printf("\nMovimento de casas do Bispo:\n");
    int j = 0;
    while (j < quantidadecasasBispo) {
        printf("Cima, Direita\n");
        j++;
    }

    // Movimento de casas da Rainha: 8 casas para a esquerda
    printf("\nMovimento de casas da Rainha:\n");
    int k = 0;
    do {
        printf("Esquerda\n");
        k++;
    } while (k < quantidadecasasRainha);

    return 0;
}