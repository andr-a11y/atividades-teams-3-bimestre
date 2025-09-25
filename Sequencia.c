#include <stdio.h>
int main() {
    int n, i;
    long long int t1 = 0, t2 = 1, proximo_termo;
    printf("Digite o número de elementos da sequência de Fibonacci que você deseja ver: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Por favor, digite um número inteiro positivo.\n");
        return 1;
    }
    printf("Série de Fibonacci:\n");
    if (n >= 1) {
        printf("%lld ", t1);
    }
    if (n >= 2) {
        printf("%lld ", t2);
    }
    for (i = 3; i <= n; i++) {
        proximo_termo = t1 + t2;
        printf("%lld ", proximo_termo);
        t1 = t2;
        t2 = proximo_termo;
    }
    printf("\n");
    return 0;
}