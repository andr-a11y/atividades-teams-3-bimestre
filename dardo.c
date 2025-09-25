#include <stdio.h>
int main() {
float tentativa1, tentativa2, tentativa3;
float maiorDistancia;
printf("Digite a distância do primeiro arremesso (em metros): ");
scanf("%f", &tentativa1);
printf("Digite a distância do segundo arremesso (em metros): ");
scanf("%f", &tentativa2);
printf("Digite a distância do terceiro arremesso (em metros): ");
scanf("%f", &tentativa3);
maiorDistancia = tentativa1;
if (tentativa2 > maiorDistancia) {
maiorDistancia = tentativa2;
}
if (tentativa3 > maiorDistancia) {
maiorDistancia = tentativa3;
}
printf("A maior distância alcançada foi: %.2f metros\n", maiorDistancia);
return 0;
}