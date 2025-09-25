#include <stdio.h>
int main() {
    int vetor[20];
    int pares = 0;
    int impares = 0;
    int i;
    printf("Digite 20 números inteiros:\n");
    for (i = 0; i < 20; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }
    for (i = 0; i < 20; i++) {
        if (vetor[i] % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
    }
    printf("\nTotal de números pares: %d\n", pares);
    printf("Total de números ímpares: %d\n", impares);
    return 0;
}