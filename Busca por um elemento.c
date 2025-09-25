#include <stdio.h>

int main() {
    int vetor[10];
    int numero_procurado;
    int i;
    int encontrado = 0;
    printf("Digite 10 números inteiros:\n");
    for (i = 0; i < 10; i++) 
    {
    printf("Número %d: ", i + 1);
    scanf("%d", &vetor[i]);
    }
    printf("\nDigite o número que você deseja procurar no vetor: ");
    scanf("%d", &numero_procurado);
    for (i = 0; i < 10; i++) 
    {
    if (vetor[i] == numero_procurado)
         {
            encontrado = 1; 
            break; 
        }
    }
    if (encontrado == 1) 
    {
        printf("\nO número %d está presente no vetor.\n", numero_procurado);
    } else 
    {
        printf("\nO número %d NÃO está presente no vetor.\n", numero_procurado);
    }
    return 0;
}