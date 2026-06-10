#include <stdio.h>

// Desafio de Xadrez - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de movimentação das peças de xadrez.
// O objetivo é utilizar estruturas de repetição e funções para determinar os limites de movimentação dentro do jogo.

int main()
{
    // Nível Novato - Movimentação das Peças
    // Sugestão: Declare variáveis constantes para representar o número de casas que cada peça pode se mover.

    // Implementação de Movimentação do Bispo
    // Sugestão: Utilize uma estrutura de repetição para simular a movimentação do Bispo em diagonal.

    // Implementação de Movimentação da Torre
    // Sugestão: Utilize uma estrutura de repetição para simular a movimentação da Torre para a direita.

    // Implementação de Movimentação da Rainha
    // Sugestão: Utilize uma estrutura de repetição para simular a movimentação da Rainha para a esquerda.

    // Nível Aventureiro - Movimentação do Cavalo
    // Sugestão: Utilize loops aninhados para simular a movimentação do Cavalo em L.
    // Um loop pode representar a movimentação horizontal e outro vertical.

    // Nível Mestre - Funções Recursivas e Loops Aninhados
    // Sugestão: Substitua as movimentações das peças por funções recursivas.
    // Exemplo: Crie uma função recursiva para o movimento do Bispo.

    // Sugestão: Implemente a movimentação do Cavalo utilizando loops com variáveis múltiplas e condições avançadas.
    // Inclua o uso de continue e break dentro dos loops.

    // Constantes com a quantidade de movimentos de cada peça
    const int MOVIMENTOS_BISPO = 5;
    const int MOVIMENTOS_TORRE = 5;
    const int MOVIMENTOS_RAINHA = 8;

    int contador;

    /*
     * BISPO
     * Movimento: 5 casas na diagonal superior direita.
     * Utilizando estrutura FOR.
     */
    printf("=== MOVIMENTO DO BISPO ===\n");

    for (contador = 1; contador <= MOVIMENTOS_BISPO; contador++)
    {
        printf("Cima Direita\n");
    }

    /*
     * TORRE
     * Movimento: 5 casas para a direita.
     * Utilizando estrutura WHILE.
     */
    printf("\n=== MOVIMENTO DA TORRE ===\n");

    contador = 1;

    while (contador <= MOVIMENTOS_TORRE)
    {
        printf("Direita\n");
        contador++;
    }

    /*
     * RAINHA
     * Movimento: 8 casas para a esquerda.
     * Utilizando estrutura DO-WHILE.
     */
    printf("\n=== MOVIMENTO DA RAINHA ===\n");

    contador = 1;

    do
    {
        printf("Esquerda\n");
        contador++;
    } while (contador <= MOVIMENTOS_RAINHA);

    return 0;
}
