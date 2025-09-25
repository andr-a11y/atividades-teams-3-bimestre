#include <stdio.h>
int main() {
double A, B, C;
double area_quadrado, area_triangulo, area_trapezio;
printf("Digite a medida A: ");
scanf("%lf", &A);
printf("Digite a medida B: ");
scanf("%lf", &B);
printf("Digite a medida C: ");
scanf("%lf", &C);
area_quadrado = A * A;
area_triangulo = (A * B) / 2.0;
area_trapezio = ((A + B) * C) / 2.0;
printf("\nAREA DO QUADRADO: %.4f\n", area_quadrado);
printf("AREA DO TRIANGULO: %.4f\n", area_triangulo);
printf("AREA DO TRAPEZIO: %.4f\n", area_trapezio);
 return 0;
}