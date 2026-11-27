#include <stdio.h>
#include "matriz.h"

static void exibirMenu(void) {
    printf("\n=== MENU ===\n");
    printf("1 - Adicao\n");
    printf("2 - Subtracao\n");
    printf("3 - Multiplicacao\n");
    printf("4 - Divisao matricial (A * B^-1)\n");
    printf("5 - Recadastrar matrizes\n");
    printf("0 - Sair\n");
}

void executarSistema(void) {
    Matriz matrizes[MAX_MATRIZES];
    int qtd = lerInteiroIntervalo("Quantidade de matrizes (minimo 2): ", 2, MAX_MATRIZES);
    cadastrarMatrizes(matrizes, qtd);

    int op;
    do {
        exibirMenu();
        op = lerInteiroIntervalo("Escolha uma opcao: ", 0, 5);
        if (op >= 1 && op <= 4) {
            processarOperacao(matrizes, qtd, op);
        } else if (op == 5) {
            qtd = lerInteiroIntervalo("Nova quantidade de matrizes (minimo 2): ", 2, MAX_MATRIZES);
            cadastrarMatrizes(matrizes, qtd);
        }
    } while (op != 0);
}