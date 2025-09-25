#include <stdio.h>
int main() {
float glicose;
printf("Digite a quantidade de glicose no sangue (em mg/dl): ");
scanf("%f", &glicose);
if (glicose <= 100) {
printf("Classificação: Normal\n");
 } else if (glicose > 100 && glicose <= 140) {
printf("Classificação: Elevado\n");
} else {
printf("Classificação: Diabetes\n");
}
return 0;
}