#include <stdio.h>
#include <math.h>
int main() {
double r, area;
printf("Digite o valor do raio do circulo: ");
scanf("%lf", &r);
area= 3.14 * r * r;
printf("A area do circulo e: %.3f\n", area);
return 0;
}