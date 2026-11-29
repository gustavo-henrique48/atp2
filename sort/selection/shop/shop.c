
#include <stdio.h>
#include <stdlib.h>

void selection(int array[], int tamanho);
void bubble(int array[], int tamanho);
void insertion(int array[], int tamanho);

typedef enum { COMESTIVEL, LIMPEZA, ELETRONICO, BRINQUEDO, BEBIDAS } Categoria;

typedef struct {
  int id;
  float preco;
  Categoria categoria;
  char nome[50];
} Produto;

int main() {

  Produto produtos[] = {{1, 10.0f, COMESTIVEL, "Salgadinho"},
                        {2, 5.34f, LIMPEZA, "Detergente"}};
  int tamanho = sizeof(produtos) / sizeof(produtos[0]);

  FILE *fEscrita = fopen("Produtos.bin", "wb");
  if (fEscrita == NULL) {
    perror("Error ao Escrever o arquivo");
    return 1;
  }

  fwrite(&tamanho, sizeof(int), 1, fEscrita);
  fwrite(produtos, sizeof(Produto), tamanho, fEscrita);

  fclose(fEscrita);
  // fecha a escrita do arquivo.

  FILE *fLeitura = fopen("Produtos.bin", "rb");
  if (fLeitura == NULL) {
    perror("Error ao Ler arquivo");
    return 1;
  }

  int qtd = 0;
  fread(&qtd, sizeof(int), 1, fLeitura);

  Produto *lidos = malloc(qtd * sizeof(Produto));
  fread(lidos, sizeof(Produto), qtd, fLeitura);

  fclose(fLeitura);

  return 0;
}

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

void bubble(int array[], int tamanho) {
  for (int i = 0; i < tamanho - 1; i++) {
    int troca = 0;

    for (int j = 0; j < tamanho - 1 - i; j++) {
      if (array[j] > array[j + 1]) {
        int aux = array[j];
        array[j] = array[j + 1];
        array[j + 1] = aux;
        troca = 1;
      }
    }

    if (!troca) {
      break;
    }
  }
}

void insertion(int array[], int tamanho) {
  for (int i = 0; i < tamanho; i++) {
    int valor = array[i];
    int j = i - 1;

    while (j >= 0 && array[j] > valor) {
      array[j + 1] = array[j];
      j--;
    }

    array[j + 1] = valor;
  }
}
