#include <stdio.h>
#include "matriz.h"

void lerUmaMatriz(Matriz *m, int indice) {
    printf("\n--- Matriz %d ---\n", indice + 1);
    m->linhas = lerInteiroIntervalo("Linhas: ", 1, MAX_LIN);
    m->colunas = lerInteiroIntervalo("Colunas: ", 1, MAX_COL);

    for (int i = 0; i < m->linhas; i++) {
        for (int j = 0; j < m->colunas; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            m->dados[i][j] = lerDouble("");
        }
    }
}

void cadastrarMatrizes(Matriz matrizes[], int qtd) {
    for (int i = 0; i < qtd; i++) {
        lerUmaMatriz(&matrizes[i], i);
    }
}

void exibirMatriz(const Matriz *m) {
    for (int i = 0; i < m->linhas; i++) {
        printf("| ");
        for (int j = 0; j < m->colunas; j++) {
            printf("%8.2f ", m->dados[i][j]);
        }
        printf("|\n");
    }
}