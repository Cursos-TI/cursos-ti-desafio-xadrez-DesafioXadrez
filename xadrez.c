#include <stdio.h>
#include <stdlib.h> // Para a função abs()

// Desafio de Xadrez - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de movimentação das peças de xadrez.
// O objetivo é utilizar estruturas de repetição e funções para determinar os limites de movimentação dentro do jogo.

int main() {
    // Nível Novato - Movimentação das Peças
    // Sugestão: Declare variáveis constantes para representar o número de casas que cada peça pode se mover.

    const int TAMANHO_TABULEIRO = 8;

    // Posições iniciais das peças (linha, coluna), usando base 0
    // Bispo em c3 (linha 2, coluna 2)
    int bispo_linha = 2;
    int bispo_coluna = 2;

    // Torre em d4 (linha 3, coluna 3)
    int torre_linha = 3;
    int torre_coluna = 3;

    // Rainha em e5 (linha 4, coluna 4)
    int rainha_linha = 4;
    int rainha_coluna = 4;

    // Cavalo em b3 (linha 2, coluna 1)
    int cavalo_linha = 2;
    int cavalo_coluna = 1;

    // Implementação de Movimentação do Bispo
    // Sugestão: Utilize uma estrutura de repetição para simular a movimentação do Bispo em diagonal.
    printf("Movimentos possíveis para o Bispo em (%d, %d):\n", bispo_linha, bispo_coluna);
    // Movimento diagonal superior direito
    for (int i = bispo_linha + 1, j = bispo_coluna + 1; i < TAMANHO_TABULEIRO && j < TAMANHO_TABULEIRO; i++, j++) {
        printf("(%d, %d)\n", i, j);
    }
    printf("\n");

    // Implementação de Movimentação da Torre
    // Sugestão: Utilize uma estrutura de repetição para simular a movimentação da Torre para a direita.
    printf("Movimentos possíveis para a Torre em (%d, %d) para a direita:\n", torre_linha, torre_coluna);
    for (int j = torre_coluna + 1; j < TAMANHO_TABULEIRO; j++) {
        printf("(%d, %d)\n", torre_linha, j);
    }
    printf("\n");

    // Implementação de Movimentação da Rainha
    // Sugestão: Utilize uma estrutura de repetição para simular a movimentação da Rainha para a esquerda.
    printf("Movimentos possíveis para a Rainha em (%d, %d) para a esquerda:\n", rainha_linha, rainha_coluna);
    for (int j = rainha_coluna - 1; j >= 0; j--) {
        printf("(%d, %d)\n", rainha_linha, j);
    }
    printf("\n");

    // Nível Aventureiro - Movimentação do Cavalo
    // Sugestão: Utilize loops aninhados para simular a movimentação do Cavalo em L.
    // Um loop pode representar a movimentação horizontal e outro vertical.
    printf("Movimentos possíveis para o Cavalo em (%d, %d):\n", cavalo_linha, cavalo_coluna);
    for (int i = -2; i <= 2; i++) {
        for (int j = -2; j <= 2; j++) {
            // A condição para o movimento em L do cavalo é que o produto absoluto dos deslocamentos seja 2.
            if (abs(i * j) == 2) {
                int nova_linha = cavalo_linha + i;
                int nova_coluna = cavalo_coluna + j;

                // Verifica se a nova posição está dentro do tabuleiro
                if (nova_linha >= 0 && nova_linha < TAMANHO_TABULEIRO &&
                    nova_coluna >= 0 && nova_coluna < TAMANHO_TABULEIRO) {
                    printf("(%d, %d)\n", nova_linha, nova_coluna);
                }
            }
        }
    }
    printf("\n");

    // Nível Mestre - Funções Recursivas e Loops Aninhados
    // Sugestão: Substitua as movimentações das peças por funções recursivas.
    // Exemplo: Crie uma função recursiva para o movimento do Bispo.

    // Sugestão: Implemente a movimentação do Cavalo utilizando loops com variáveis múltiplas e condições avançadas.
    // Inclua o uso de continue e break dentro dos loops.

    return 0;
}
