#include <stdio.h>
int main() {
    int numero;
    long long int fatorial = 1; 
    int i;
    printf("Digite um número inteiro não negativo: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada inválida. Digite apenas números inteiros.\n");
        return 1;
    }
    if (numero < 0) {
        printf("Fatorial não é definido para números negativos.\n");
    } else if (numero > 20) {
        // Aviso de overflow
        printf("Aviso: %d! é muito grande e não cabe em um 'long long int'.\n", numero);
    } else {
        // Cálculo do fatorial
        for (i = 1; i <= numero; i++) {
            fatorial *= i;
        }
        printf("O fatorial de %d é %lld\n", numero, fatorial);
    }
    return 0;
}
