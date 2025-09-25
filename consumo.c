#include <stdio.h>

int main() {
    double distancia, combustivel_gasto, consumo_medio;
    printf("Digite a distancia total percorrida (em km): ");
    scanf("%lf", &distancia);
    printf("Digite o total de combustivel gasto (em litros): ");
    scanf("%lf", &combustivel_gasto);
    consumo_medio = distancia / combustivel_gasto;
    printf("\nO consumo medio do carro e: %.3f km/l\n", consumo_medio);
    return 0;
}