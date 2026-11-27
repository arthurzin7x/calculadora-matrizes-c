#include <stdio.h>
#include <math.h>
#include "matriz.h"

static int somarDuas(const Matriz *a, const Matriz *b, Matriz *res) {
    if (a->linhas != b->linhas || a->colunas != b->colunas) return 0;
    res->linhas = a->linhas;
    res->colunas = a->colunas;
    for (int i = 0; i < a->linhas; i++) {
        for (int j = 0; j < a->colunas; j++) {
            res->dados[i][j] = a->dados[i][j] + b->dados[i][j];
        }
    }
    return 1;
}

static int subtrairDuas(const Matriz *a, const Matriz *b, Matriz *res) {
    if (a->linhas != b->linhas || a->colunas != b->colunas) return 0;
    res->linhas = a->linhas;
    res->colunas = a->colunas;
    for (int i = 0; i < a->linhas; i++) {
        for (int j = 0; j < a->colunas; j++) {
            res->dados[i][j] = a->dados[i][j] - b->dados[i][j];
        }
    }
    return 1;
}

static int multiplicarDuas(const Matriz *a, const Matriz *b, Matriz *res) {
    if (a->colunas != b->linhas) return 0;
    res->linhas = a->linhas;
    res->colunas = b->colunas;
    for (int i = 0; i < a->linhas; i++) {
        for (int j = 0; j < b->colunas; j++) {
            double soma = 0.0;
            for (int k = 0; k < a->colunas; k++) {
                soma += a->dados[i][k] * b->dados[k][j];
            }
            res->dados[i][j] = soma;
        }
    }
    return 1;
}

static int inverterMatriz2x2(const Matriz *m, Matriz *inv) {
    if (m->linhas != 2 || m->colunas != 2) return 0;
    double det = m->dados[0][0] * m->dados[1][1] - m->dados[0][1] * m->dados[1][0];
    if (fabs(det) < 1e-9) return 0;

    inv->linhas = 2;
    inv->colunas = 2;
    inv->dados[0][0] =  m->dados[1][1] / det;
    inv->dados[0][1] = -m->dados[0][1] / det;
    inv->dados[1][0] = -m->dados[1][0] / det;
    inv->dados[1][1] =  m->dados[0][0] / det;
    return 1;
}

static int dividirDuas(const Matriz *a, const Matriz *b, Matriz *res) {
    Matriz invB;
    if (!inverterMatriz2x2(b, &invB)) return 0;
    return multiplicarDuas(a, &invB, res);
}

void processarOperacao(const Matriz matrizes[], int qtdMatrizes, int opcao) {
    Matriz atual = matrizes[0];
    Matriz resultado;

    for (int i = 1; i < qtdMatrizes; i++) {
        int ok = 0;
        if (opcao == 1) ok = somarDuas(&atual, &matrizes[i], &resultado);
        else if (opcao == 2) ok = subtrairDuas(&atual, &matrizes[i], &resultado);
        else if (opcao == 3) ok = multiplicarDuas(&atual, &matrizes[i], &resultado);
        else if (opcao == 4) ok = dividirDuas(&atual, &matrizes[i], &resultado);

        if (!ok) {
            printf("\nOperacao invalida na etapa %d (dimensoes incompatíveis ou matriz divisora nao inversivel).\n", i);
            return;
        }
        atual = resultado;
    }

    printf("\nResultado:\n");
    exibirMatriz(&atual);
}