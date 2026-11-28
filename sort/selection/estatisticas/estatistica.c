#include <stdio.h>
#include <stdlib.h>

void selection(int vetor[], int tamanho);
void menorValor(int vetor[], FILE *f);
void maiorValor(int vetor[], int tamanho, FILE *f);
void mediaValor(int vetor[], int tamanho, FILE *f);
void qntNumeros(int tamanho, FILE *f);
void medianaValor(int vetor[], int tamanho);
void imprimir(int vetor[], int tamanho);

int abrirArq(
    int **vetor,
    int *tamanho); // preciso dos ponteiros para a variaveis, como o vetor ja é
                   // um ponteiro preciso de um ponteiro para outro ponteiro

int main() {

  int *array = NULL;
  int tamanho = 0;

  abrirArq(&array, &tamanho); // mandei o endereco

  imprimir(array, tamanho);

  return 0;
}

int abrirArq(int **vetor, int *tamanho) {
  FILE *f = fopen("dados.txt", "r");
  if (f == NULL) {
    perror("Error ao abrir");
    return 1;
  }

  int valor = 0;
  while (fscanf(f, "%d", &valor) == 1) {
    int *temp = realloc(*vetor, (*tamanho + 1) * sizeof(int));

    *vetor = temp;
    (*vetor)[*tamanho] = valor;
    (*tamanho)++;
  }

  fclose(f);
  return 0;
  // nunca mais faz isso so deixa dentro da main menos dor de cabeca.
}

void imprimir(int vetor[], int tamanho) {

  FILE *f = fopen("Ordenados.txt", "w");

  selection(vetor, tamanho);
  menorValor(vetor, f);
  maiorValor(vetor, tamanho, f);
  mediaValor(vetor, tamanho, f);
  qntNumeros(tamanho, f);
}

void selection(int vetor[], int tamanho) {
  for (int i = 0; i < tamanho - 1; i++) {
    int auxiliar = i;

    for (int j = i + 1; j < tamanho; j++) {
      if (vetor[j] < vetor[auxiliar]) {
        auxiliar = j;
      }
    }

    if (auxiliar != i) {
      int temp = vetor[i];
      vetor[i] = vetor[auxiliar];
      vetor[auxiliar] = temp;
    }
  }
}

void menorValor(int vetor[], FILE *f) {
  fprintf(f, "O Menor Valor: %d", vetor[0]);
}

void maiorValor(int vetor[], int tamanho, FILE *f) {
  int maior = tamanho - 1;
  fprintf(f, "\nO Maior Valor: %d", vetor[maior]);
}

void mediaValor(int vetor[], int tamanho, FILE *f) {
  int media = 0;
  for (int i = 0; i < tamanho; i++) {
    media = media + vetor[i];
  }
  media = media / tamanho;
  fprintf(f, "\nA Media: %d", media);
}

void qntNumeros(int tamanho, FILE *f) {
  fprintf(f, "\nQuantidade De Numeros: %d", tamanho);
}
