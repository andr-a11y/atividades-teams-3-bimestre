#include <stdio.h>
int somaLinha(int matriz[5][5], int linha);
int main() {
    int matriz[5][5] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20},
        {21, 22, 23, 24, 25}
    };
    int linha;
    printf("Digite o numero da linha (0 a 4): ");
    scanf("%d", &linha);

    if (linha >= 0 && linha < 5) {
        int resultado = somaLinha(matriz, linha);
        printf("Soma dos elementos da linha %d = %d\n", linha, resultado);
    } else {
        printf("Linha invalida! Digite entre 0 e 4.\n");
    }
    return 0;
}
int somaLinha(int matriz[5][5], int linha) {
    int soma = 0;
    for (int j = 0; j < 5; j++) {
        soma += matriz[linha][j];
    }
    return soma;
}