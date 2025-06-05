#include <stdio.h>

int main() {
    
    //movimentacao da torre
        int movimentoTorre;

        printf("\n"); //quebra de linha
        printf("Digite quantas casas a torre vai se mover à direita: ");
        scanf("%d", &movimentoTorre);
        printf("\n"); //quebra de linha
        for(int torre = 0; torre < movimentoTorre; torre++)
        {
            printf("%d. Direita\n", torre + 1);
        }

    //
    
    return 0;
}

    //torre horizontal direita 5x
    //bispo diagonal direita cima 5x
    //rainha esquerda 8x
    
    //menu de escolha qual mover
    //switch 1 torre, 2 bispo, 3 rainha
    