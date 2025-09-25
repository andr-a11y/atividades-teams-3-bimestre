#include <stdio.h>
int main() {
char escala;
float temperatura, temperaturaConvertida;
printf("Você vai digitar a temperatura em qual escala (C/F)? ");
scanf(" %c", &escala);
printf("Digite a temperatura: ");
scanf("%f", &temperatura);
if (escala == 'F' || escala == 'f') {
temperaturaConvertida = (5.0 / 9.0) * (temperatura - 32.0);
printf("Temperatura convertida para Celsius: %.2f\n", temperaturaConvertida);
} 
else if (escala == 'C' || escala == 'c') {
temperaturaConvertida = (9.0 / 5.0) * temperatura + 32.0;
printf("Temperatura convertida para Fahrenheit: %.2f\n", temperaturaConvertida);
} else {
printf("Escala inválida. Por favor, digite 'C' ou 'F'.\n");
}
return 0;
}