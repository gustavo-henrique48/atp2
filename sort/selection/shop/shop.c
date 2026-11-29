#include <stdio.h>
#include <stdlib.h>

void selection(int array[], int tamanho);

typedef enum { COMESTIVEL = 1; LIMPEZA; ELETRONICO; BRINQUEDO; BEBIDAS; }
Categoria;

typedef struct {
  int id;
  float preco;
  Categoria categoria;
  char nome[50];
} Produtos;

int main() { return 0; }

void selection(int array[], int tamanho) {
  for (int i = 0; i < tamanho - 1; i++) {
    int menorIndice = i;

    for (int j = i + 1; j < tamanho; j++) {
      if (array[j] < array[menorIndice]) {
        menorIndice = j;
      }
    }

    if (array[menorIndice] != array[i]) {
      int auxiliar = array[i];
      array[i] = array[menorIndice];
      array[menorIndice] = auxiliar;
    }
  }
}
