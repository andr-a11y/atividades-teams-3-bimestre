#include <stdio.h>
#include <limits.h>
int main() {
  int matriz[4][4] = {
      {10, 5, 20, 8},
      {15, 30, 7, 25},
      {12, 18, 9, 22},
      {6, 14, 28, 3}
  };
  int maiorValor = INT_MIN;
  for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
      if (matriz[i][j] > maiorValor) {
        maiorValor = matriz[i][j];
      }
    }
  }
  printf("O maior valor na matriz é: %d\n", maiorValor);
  return 0;
}