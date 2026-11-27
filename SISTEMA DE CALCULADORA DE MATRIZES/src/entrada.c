#include <stdio.h>
#include "matriz.h"

void limparBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

int lerInteiroIntervalo(const char *msg, int min, int max) {
    int valor, ok;
    do {
        printf("%s", msg);
        ok = scanf("%d", &valor);
        limparBuffer();
        if (ok != 1 || valor < min || valor > max) {
            printf("Entrada invalida! Digite entre %d e %d.\n", min, max);
            ok = 0;
        }
    } while (!ok);
    return valor;
}

double lerDouble(const char *msg) {
    double valor;
    int ok;
    do {
        printf("%s", msg);
        ok = scanf("%lf", &valor);
        limparBuffer();
        if (ok != 1) {
            printf("Valor invalido! Digite um numero.\n");
            ok = 0;
        }
    } while (!ok);
    return valor;
}