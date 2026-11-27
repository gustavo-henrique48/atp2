#include <stdio.h>
#include <stdlib.h>

void selection(int array[], int tamanho);

int main() {

  FILE *f = fopen("numeros.txt", "r");
  if (f == NULL) {
    perror("Error ao abrir");
    return 1;
  }

  int *numeros = NULL;
  int valor;
  int i = 0;
  while (fscanf(f, "%d", &valor) == 1) {
    int *temp = realloc(numeros, (i + 1) * sizeof(int));

    numeros = temp;
    numeros[i] = valor;
    i++;
  }

  fclose(f);

  f = fopen("ordenados.txt", "w");

  selection(numeros, i);

  for (int j = 0; j < i; j++) {
    fprintf(f, "%d ", numeros[j]);
  }

  fclose(f);
  return 0;
}

void selection(int array[], int tamanho) {
  int auxiliar = 0;
  for (int i = 0; i < tamanho; i++) {
    auxiliar = array[i];
    for (int j = i + 1; j < tamanho; j++) {
      if (array[j] < array[i]) {
        auxiliar = array[j];
        array[j] = array[i];
        array[i] = auxiliar;
      }
    }
  }
}
