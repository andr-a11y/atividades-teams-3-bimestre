#include <stdio.h>
int contarNumero(int matriz[4][4], int numero) {
    int i, j, contador = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (matriz[i][j] == numero) {
                contador++;
            }
        }
    }
    return contador;
}
int main() {
    int matriz[4][4];
    int i, j, numero;
    printf("Digite os elementos da matriz 4x4:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
    printf("\nDigite o numero que deseja contar: ");
    scanf("%d", &numero);
    int resultado = contarNumero(matriz, numero);
    printf("\nO numero %d aparece %d vezes na matriz.\n", numero, resultado);
    return 0;
}
