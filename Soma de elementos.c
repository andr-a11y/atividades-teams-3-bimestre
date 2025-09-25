#include <stdio.h>

int main() {
    int vetor[10];
    int soma = 0;
    int i;
    printf("Digite 10 números inteiros:\n");
    for (i = 0; i < 10; i++) {
     printf("Número %d: ", i + 1);
     scanf("%d", &vetor[i]);
    }
    for (i = 0; i < 10; i++) 
    {
    soma += vetor[i];
    }
    printf("\nA soma de todos os elementos do vetor é: %d\n", soma);
    return 0;
}