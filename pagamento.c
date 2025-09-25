#include <stdio.h>
int main() {
    char nome[50];
    double valor_por_hora, horas_trabalhadas, salario;
    printf("Digite o nome do(a) funcionario(a): ");
    scanf("%[^\n]", nome); 
    printf("Digite o valor que ele(a) recebe por hora: ");
    scanf("%lf", &valor_por_hora);
    printf("Digite a quantidade de horas trabalhadas: ");
    scanf("%lf", &horas_trabalhadas);
    salario = valor_por_hora * horas_trabalhadas;
    printf("\nO(A) funcionario(a) %s recebera R$ %.2f\n", nome, salario);
    return 0;
}