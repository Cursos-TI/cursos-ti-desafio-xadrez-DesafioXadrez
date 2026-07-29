#include <stdio.h>

// Desafio de Xadrez - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de movimentação das peças de xadrez.
// O objetivo é utilizar estruturas de repetição e funções para determinar os limites de movimentação dentro do jogo.

// PROCEDIMENTO PARA MOVIMENTO DA TORRE - (5) CINCO CASAS PRA DIREITA
void movimentoDaTorre (int num) {
  if (num > 0) {
    printf("Direita\n");
    movimentoDaTorre(num - 1);
  }
}

// PROCEIMENTO PARA MOVIMENTO DO BISPO - (5) CINCO CASAS NA DIAGONAL PARA A DIREITA
void movimentoDoBispo (int num) {
  if (num <= 0) {
    return;
  }

  // REALIZA O MOVIMENTO VERTICAL
  for (int vertical = 0; vertical < num; vertical++) {
    printf("Cima\n");

    // REALIZA O MOVIMENTO HORIZONTAL
    for (int horizontal = 0; horizontal < 1; horizontal++) {
      printf("Direita\n");
    }
  }
}

// PROCEDIMENTO PARA MOVIMENTO DA RAINHA - (8) OITO CASAS PRA ESQUERDA
void movimentoDaRainha (int num) {
  if (num > 0) {
    printf("Esquerda\n");
    movimentoDaRainha(num - 1);
  }
}

// PROCEDIMENTO PARA MOVIMENTO DO CAVALO - (2) DUAS CASAS PRA CIMA E (1) UMA CASA PRA DIREITA
void movimentoDoCavalo (int num) {
  int direita = 0;

  // MOVIMENTO PARA CIMA
  for (int cima = 1; cima <= num || direita < 1; cima++) {
    if (cima <= num) {
      printf("Cima\n");
      continue;
    }

    // MOVIMENTO PRA DIREITA
    while (direita < 1) {
      printf("Direita\n");
      direita++;

      if (direita == 1) {
        break;
      }
    }
  }
}

int main() {
  /* DECLARACAO DE VARIAVEIS COM QUANTITATIVO DE MOVIMENTACAO
  O NOME DA VARIAVEL REPRESENTA A PEÇA E O NUMERO ARMAZENADO REPRESENTA A QUANTIDADE DE CASAS A SEREM PERCORRIDAS */
  const int torre = 5 ,bispo = 5, rainha = 8, cavalo = 2;

  // ESTRUTURA DE MOVIMENTO DA TORRE COM 5 CASAS PARA A DIREITA
  printf(".:: Movimentacao da torre ::.\n");
  movimentoDaTorre(torre);

  // ESTRUTURA DE MOVIMENTO DO BISPO COM 5 CASAS NA DIAGONAL PRA DIREITA
  printf(".:: Movimentacao do bispo ::.\n");
  movimentoDoBispo(bispo);

  // ESTRUTURA DE MOVIMENTO DA RAINHA COM 8 CASAS PARA A ESQUERDA
  printf(".:: Movimentacao da rainha ::.\n");
  movimentoDaRainha(rainha);

  // ESTRUTURA DE MOVIMENTO DO CAVALO COM 2 CASAS PARA BAIXO E UMA ESQUERDA
  printf(".:: Movimentacao do cavalo ::.\n");
  movimentoDoCavalo(cavalo);

  return 0;
}