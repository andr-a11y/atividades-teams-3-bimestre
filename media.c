#include <stdio.h>
int main() {
    float vetor[8];
    float soma = 0.0;
    float media;
    int i;
    printf("Digite 8 números reais:\n");
    for (i = 0; i < 8; i++)
    {
        printf("Número %d: ", i + 1);
        scanf("%f", &vetor[i]);
    }
    for (i = 0; i < 8; i++) 
    {
        soma += vetor[i];
    }
    media = soma / 8.0;
    printf("\nA soma de todos os valores é: %.2f\n", soma);
    printf("A média aritmética dos valores é: %.2f\n", media);

    return 0;
}