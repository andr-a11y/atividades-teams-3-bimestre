#include <stdio.h>
int main(){
double grande,comp,area,valorm2,preco;
printf("digete o valor do comprimento");
scanf("%lf",&comp);
printf("digite o valor da largura");
scanf("%lf",&grande);
area = comp * grande;
printf("digite o valor do metro quadrado");
scanf("%lf",&valorm2);
preco = area * valorm2;
printf("A area do terreno e: %.2lf\n", area);
printf("O preco do terreno e: %.2lf\n", preco);
return 0;
}