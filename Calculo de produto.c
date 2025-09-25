#include <stdio.h>
int main() {
    float vetor1[5], vetor2[5];
    float produto_escalar = 0.0;
    int i;
    printf("Digite 5 números para o PRIMEIRO vetor:\n");
    for (i = 0; i < 5; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%f", &vetor1[i]);
    }
    printf("\nDigite 5 números para o SEGUNDO vetor:\n");
    for (i = 0; i < 5; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%f", &vetor2[i]);
    }
    for (i = 0; i < 5; i++) {
        produto_escalar += vetor1[i] * vetor2[i];
    }
    printf("\nO produto escalar entre os dois vetores é: %.2f\n", produto_escalar);
    return 0;
}