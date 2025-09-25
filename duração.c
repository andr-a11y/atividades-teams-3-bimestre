#include <stdio.h>
int main() {
int duracao_segundos, horas, minutos, segundos;
printf("Digite a duracao em segundos: ");
scanf("%d", &duracao_segundos);
horas = duracao_segundos / 3600;
minutos = (duracao_segundos % 3600) / 60;
segundos = duracao_segundos % 60;
printf("\n%d:%d:%d\n", horas, minutos, segundos);
return 0;
}