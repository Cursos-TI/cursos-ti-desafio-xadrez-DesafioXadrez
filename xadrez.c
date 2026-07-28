#include <stdio.h>

// Desafio de Xadrez - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de movimentação das peças de xadrez.
// O objetivo é utilizar estruturas de repetição e funções para determinar os limites de movimentação dentro do jogo.

int main() {
    /* DECLARACAO DE VARIAVEIS COM QUANTITATIVO DE MOVIMENTACAO
  O NOME DA VARIAVEL REPRESENTA A PEÇA E O NUMERO ARMAZENADO REPRESENTA A QUANTIDADE DE CASAS A SEREM PERCORRIDAS */
  const int torre = 5 ,bispo = 5, rainha = 8;
  int cavalo = 1;

  // VARIAVEIS DE CONTROLE PARA MOVIMENTACAO DAS PECAS
  int contadorTorre = 1, contadorBispo = 1, 
    contadorRainha = 1, contadorCavalo = 2
  ;

  // ESTRUTURA DE MOVIMENTO DA TORRE COM 5 CASAS PARA A DIREITA
  printf(".:: Movimentacao da torre ::.\n");

  // ESTRURURA DE REPETICAO WHILE
  while (contadorTorre <= torre) {
    printf("Direita\n");
    contadorTorre++;
  };

  // ESTRUTURA DE MOVIMENTO DO BISPO COM 5 CASAS NA DIAGONAL PRA DIREITA
  printf(".:: Movimentacao do bispo ::.\n");

  // ESTRURURA DE REPETICAO DO WHILE
  do {
    printf("Cima, Direita\n");
    contadorBispo++;
  } while (contadorBispo <= bispo);
  
  // ESTRUTURA DE MOVIMENTO DA RAINHA COM 8 CASAS PARA A ESQUERDA
  printf(".:: Movimentacao da rainha ::.\n");

  // ESTRURURA DE REPETICAO FOR
  for (contadorRainha = 1; contadorRainha <= rainha; contadorRainha++) {
    printf("Esquerda\n");
  };

  // Nível Aventureiro - Movimentação do Cavalo
  // Sugestão: Utilize loops aninhados para simular a movimentação do Cavalo em L.
  // Um loop pode representar a movimentação horizontal e outro vertical.

  // ESTRUTURA DE MOVIMENTO DO CAVALO COM 2 CASAS PARA BAIXO E UMA ESQUERDA
  printf(".:: Movimentacao do cavalo ::.\n");
  while (cavalo--) {
    for (int i = 0; i < contadorCavalo; i++) {
      printf("Baixo\n");
    }
    printf("Esquerda\n");
  }

  // Nível Mestre - Funções Recursivas e Loops Aninhados
  // Sugestão: Substitua as movimentações das peças por funções recursivas.
  // Exemplo: Crie uma função recursiva para o movimento do Bispo.

  // Sugestão: Implemente a movimentação do Cavalo utilizando loops com variáveis múltiplas e condições avançadas.
  // Inclua o uso de continue e break dentro dos loops.

  return 0;
}