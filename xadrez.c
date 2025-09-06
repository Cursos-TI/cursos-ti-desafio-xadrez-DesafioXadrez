#include <stdio.h>
 
int main() {
    int Direita = 1;
    int CimaDireita = 1;

        // Movimentos da peça Torre
    printf("\nMovimentos da peça Torre:\n");
    while (Direita <= 5) {
        printf("%d - Direita\n", Direita);
        Direita++;
    }

    // Movimentos da peça Bispo
    printf("\nMovimentos da peça Bispo:\n");
    do {
        printf("%d - Cima Direita\n", CimaDireita);
        CimaDireita++;
    } while (CimaDireita <= 5);

    // Movimetos da peça Rainha
    printf("\nMovimentos da peça Rainha\n");
      for (int Rainha = 1; Rainha <= 8; Rainha++) {
        printf("%d", Rainha);
        printf(" - Esquerda\n");
    }

    return 0;
}
