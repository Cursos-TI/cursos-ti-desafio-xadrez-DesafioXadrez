#include <stdio.h>

// Desafio de Xadrez - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de movimentação das peças de xadrez.
// O objetivo é utilizar estruturas de repetição e funções para determinar os limites de movimentação dentro do jogo.

/*
 * TORRE
 * Movimento recursivo:
 * 5 casas para a direita
 */
void moverTorre(int casas)
{

    if (casas <= 0)
    {
        return;
    }

    printf("Direita\n");

    moverTorre(casas - 1);
}

/*
 * RAINHA
 * Movimento recursivo:
 * 8 casas para a esquerda
 */
void moverRainha(int casas)
{

    if (casas <= 0)
    {
        return;
    }

    printf("Esquerda\n");

    moverRainha(casas - 1);
}

/*
 * BISPO
 * Movimento recursivo:
 * 5 casas na diagonal superior direita
 *
 * Obrigatório:
 * - recursão
 * - loops aninhados
 */
void moverBispo(int casas)
{

    if (casas <= 0)
    {
        return;
    }

    int vertical;
    int horizontal;

    for (vertical = 0; vertical < 1; vertical++)
    {
        for (horizontal = 0; horizontal < 1; horizontal++)
        {
            printf("Cima Direita\n");
        }
    }

    moverBispo(casas - 1);
}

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
    // Inclua o uso de continue e break dentro dos loops

    const int MOVIMENTOS_TORRE = 5;
    const int MOVIMENTOS_BISPO = 5;
    const int MOVIMENTOS_RAINHA = 8;

    printf("=== MOVIMENTO DA TORRE ===\n");
    moverTorre(MOVIMENTOS_TORRE);

    printf("\n=== MOVIMENTO DO BISPO ===\n");
    moverBispo(MOVIMENTOS_BISPO);

    printf("\n=== MOVIMENTO DA RAINHA ===\n");
    moverRainha(MOVIMENTOS_RAINHA);

    /*
     * CAVALO
     * Movimento em L:
     * 2 casas para cima
     * 1 casa para a direita
     *
     * Requisitos:
     * - loops
     * - múltiplas variáveis/condições
     * - continue
     * - break
     */

    printf("\n=== MOVIMENTO DO CAVALO ===\n");

    int cima;
    int direita = 0;

    for (cima = 1; cima <= 2 || direita < 1; cima++)
    {

        if (cima <= 2)
        {
            printf("Cima\n");
            continue;
        }

        while (direita < 1)
        {

            printf("Direita\n");
            direita++;

            if (direita == 1)
            {
                break;
            }
        }
    }

    return 0;
}
