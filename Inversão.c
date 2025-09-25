#include <stdio.h>
int main() {
    int vetor_original[10];
    int vetor_inverso[10];
    int i, j;
    printf("Digite 10 números inteiros:\n");
    for (i = 0; i < 10; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor_original[i]);
    }
    for (i = 0, j = 9; i < 10; i++, j--) {
        vetor_inverso[i] = vetor_original[j];
    }
    printf("\nVetor Original:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", vetor_original[i]);
    }
    printf("\n\nVetor Inverso:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", vetor_inverso[i]);
    }
    printf("\n");
    return 0;
}