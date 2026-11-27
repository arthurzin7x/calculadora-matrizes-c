#ifndef MATRIZ_H
#define MATRIZ_H

#define MAX_MATRIZES 10
#define MAX_LIN 10
#define MAX_COL 10

typedef struct {
    int linhas;
    int colunas;
    double dados[MAX_LIN][MAX_COL];
} Matriz;

void limparBuffer(void);
int lerInteiroIntervalo(const char *msg, int min, int max);
double lerDouble(const char *msg);

void lerUmaMatriz(Matriz *m, int indice);
void cadastrarMatrizes(Matriz matrizes[], int qtd);
void exibirMatriz(const Matriz *m);

void processarOperacao(const Matriz matrizes[], int qtdMatrizes, int opcao);
void executarSistema(void);

#endif