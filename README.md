# Sistema de Calculadora de Matrizes em C

Projeto desenvolvido em linguagem **C** com organização modular para cadastro, validação de entradas e execução de operações entre matrizes.

## Estrutura do Projeto

- `include/matriz.h`: definições de constantes, `struct Matriz` e protótipos das funções.
- `src/entrada.c`: limpeza de buffer e leitura validada de inteiros por intervalo e números reais (`double`).
- `src/matriz.c`: cadastro de uma ou múltiplas matrizes e formatação/exibição na tela.
- `src/operacoes.c`: adição, subtração, multiplicação e divisão matricial ($A \times B^{-1}$ para matrizes $2 \times 2$ inversíveis), com validação de dimensões e determinante.
- `src/sistema.c`: menu interativo e controle do fluxo principal do sistema.

## Funcionalidades

- Cadastro de múltiplas matrizes (com limite máximo definido em `MAX_MATRIZES`, `MAX_LIN` e `MAX_COL`).
- Validação de entradas para evitar falhas com caracteres inválidos ou valores fora do intervalo permitido.
- Operações suportadas:
  1. **Adição** (matrizes de mesmas dimensões).
  2. **Subtração** (matrizes de mesmas dimensões).
  3. **Multiplicação** (colunas da primeira matriz iguais às linhas da segunda).
  4. **Divisão matricial ($A \times B^{-1}$)** (matriz divisora $2 \times 2$ com determinante diferente de zero).
  5. **Recadastrar matrizes** a qualquer momento pelo menu.

## Como Compilar e Executar

Com um compilador `gcc` instalado no ambiente:

```bash
gcc -Wall -Wextra -Iinclude src/main.c src/entrada.c src/matriz.c src/operacoes.c src/sistema.c -o calculadora -lm
./calculadora
