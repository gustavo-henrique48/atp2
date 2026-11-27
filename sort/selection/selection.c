#include <stdio.h>

void selection(int array[], int tamanho);
void imprimir(int array[], int tamanho);

int main() {
  int array[] = {9, 1, 4, 7, 3, 2};
  int tamanho = sizeof(array) / sizeof(array[0]);

  imprimir(array, tamanho);
  selection(array, tamanho);
  imprimir(array, tamanho);

  return 0;
}

void selection(int array[], int tamanho) {
  int auxiliar = 0;
  for (int i = 0; i <= tamanho; i++) {
    auxiliar = array[i];
    for (int j = i + 1; j < tamanho; j++) {
      if (array[j] < auxiliar) {
        auxiliar = array[j];
        array[j] = array[i];
        array[i] = auxiliar;
      }
    }
  }
}

void imprimir(int array[], int tamanho) {
  for (int i = 0; i < tamanho; i++) {
    printf("%d ", array[i]);
  }
  printf("\n");
}
