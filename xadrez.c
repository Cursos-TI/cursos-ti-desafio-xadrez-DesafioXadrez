#include <stdio.h>

int main() {

    // Movimento da torre
    // A torre se move em linha reta, aqui o loop for percorre o número de casas e imprime o movimento passo a passo para a direita.
    int casasTorre = 5;
    printf("Movimento da TORRE:\n");
    for (int i = 1; i <= casasTorre; i++) {
        printf("Direita (%d casa)\n", i);
    }

    // Movimento do bispo
    // O bispo se move nas diagonais. Neste caso, o while representa o avanço simultâneo para “cima e à direita” em cada iteração.
    int casasBispo = 5;
    printf("\nMovimento do BISPO:\n");
    int i = 1;
    while (i <= casasBispo) {
        printf("Cima, Direita (%d casa)\n", i);
        i++;
    }


    // Movimento da rainha
    // A rainha combina o movimento da torre e do bispo, foi usada uma estrutura do while, garantindo que o loop execute pelo menos uma vez, e simulando o deslocamento contínuo para a esquerda.
    int casasRainha = 8;
    printf("\nMovimento da RAINHA:\n");
    int j = 1;
    do {
        printf("Esquerda (%d casa)\n", j);
        j++;
    } while (j <= casasRainha);
    // Movimento do cavalo
    // O cavalo tem um movimento especial em "L", a lógica aqui usa loops aninhados: o for controla quantos movimentos em L serão feitos, e o while interno executa o deslocamento vertical (duas casas para baixo),
    // seguido de um deslocamento horizontal (uma casa para a esquerda).
    printf("\nMovimento do CAVALO:\n");
    for (int i = 1; i <= 1; i++) {  // controle de quantos "L" serão simulados
        int k = 1;
        while (k <= 2) {  // movimento vertical (duas casas)
            printf("Baixo (%d passo)\n", k);
            k++;
        }
        // movimento horizontal (uma casa para o lado)
        printf("Esquerda (1 passo)\n");
    }

    // Programa finalizado
    return 0;
}
