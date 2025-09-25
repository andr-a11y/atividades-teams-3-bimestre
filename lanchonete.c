#include <stdio.h>
int main() {
int codigo, quantidade;
float preco, total;
printf("Digite o codigo do produto (1 a 5): ");
scanf("%d", &codigo);
printf("Digite a quantidade comprada: ");
scanf("%d", &quantidade);
switch (codigo) {
case 1:
preco = 5.00;
break;
case 2:
preco = 3.50;
break;
case 3:
preco = 4.80;
break;
case 4:
preco = 8.90;
break;
case 5:
preco = 7.32;
break;
default:
printf("Codigo de produto invalido.\n");
return 1; // Encerra o programa com erro
}
total = preco * quantidade;
printf("Valor a ser pago: R$ %.2f\n", total);
return 0;
}