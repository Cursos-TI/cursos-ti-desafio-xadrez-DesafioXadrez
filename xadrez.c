#include <stdio.h>

// Desafio de Xadrez - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de movimentação das peças de xadrez.
// O objetivo é utilizar estruturas de repetição e funções para determinar os limites de movimentação dentro do jogo.


// Constantes para o número de casas de cada peça
const int CASAS_TORRE = 4;
const int CASAS_BISPO = 3;
const int CASAS_RAINHA = 5;
const int CASAS_CAVALO = 3; // Número de "L" a serem simulados

// Função recursiva para movimentação da Torre (direita)
void moverTorre(int casas) {
    if (casas == 0) return;
    printf("Direita\n");
    moverTorre(casas - 1); // Chamada recursiva
}

// Função recursiva para movimentação da Rainha (esquerda)
void moverRainha(int casas) {
    if (casas == 0) return;
    printf("Esquerda\n");
    moverRainha(casas - 1); // Chamada recursiva
}

// Função recursiva para movimentação do Bispo (diagonal)
// Utiliza loops aninhados para simular diagonais
void moverBispoRecursivo(int vertical, int horizontal) {
    if (vertical == 0 || horizontal == 0) return;
    printf("Diagonal superior direita\n");
    moverBispoRecursivo(vertical - 1, horizontal - 1);
}

void moverBispo(int casas) {
    // Loop externo: vertical, loop interno: horizontal
    for (int v = casas; v > 0; v--) {
        for (int h = casas; h > 0; h--) {
            // Chama recursivamente para cada diagonal
            moverBispoRecursivo(v, h);
        }
    }
}

// Função para movimentação do Cavalo (duas para cima e uma para a direita)
void moverCavalo(int movimentos) {
    int movimentosFeitos = 0;
    for (int i = 1; i <= movimentos * 2; i++) { // Loop "vertical"
        for (int j = 1; j <= movimentos; j++) { // Loop "horizontal"
            // Só permite movimentos em "L" (2 para cima, 1 para direita)
            if (i % 2 == 0 && j == 1) {
                printf("Cavalo: Duas casas para cima e uma para a direita\n");
                movimentosFeitos++;
                if (movimentosFeitos >= movimentos) break; // Limita o número de movimentos
            } else {
                continue; // Pula para o próximo caso se não for movimento válido
            }
        }
        if (movimentosFeitos >= movimentos) break;
    }
}

int main() {
    // Movimentação da Torre
    printf("Movimentação da Torre:\n");
    moverTorre(CASAS_TORRE);
    printf("\n");

    // Movimentação do Bispo
    printf("Movimentação do Bispo:\n");
    moverBispo(CASAS_BISPO);
    printf("\n");

    // Movimentação da Rainha
    printf("Movimentação da Rainha:\n");
    moverRainha(CASAS_RAINHA);
    printf("\n");

    // Movimentação do Cavalo
    printf("Movimentação do Cavalo:\n");
    moverCavalo(CASAS_CAVALO);
    printf("\n");

    return 0;
}
