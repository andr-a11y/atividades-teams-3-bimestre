#include <stdio.h>
int main() {
    int vetor1[5];
    int vetor2[5];
    int vetor3[10];
    int i, j;
    printf("Digite 5 números para o PRIMEIRO vetor:\n");
    for (i = 0; i < 5; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor1[i]);
    }
    printf("\nDigite 5 números para o SEGUNDO vetor:\n");
    for (i = 0; i < 5; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor2[i]);
    }
    j = 0; 
    for (i = 0; i < 5; i++) {
        vetor3[j] = vetor1[i];
        j++;
        vetor3[j] = vetor2[i];
        j++;
    }
    printf("\nO vetor intercalado é:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", vetor3[i]);
    }
    printf("\n");
    return 0;
}