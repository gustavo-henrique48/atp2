#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAMANHOSTRING 15 + 1

int main() {

  char *mensagem = malloc(TAMANHOSTRING * sizeof(char));

  FILE *f = fopen("text.txt", "w");

  if (f == NULL) {
    perror("Error ao Abrir");
    return 1;
  }

  printf("Escreva uma frase com 15 caracteres: ");
  if (mensagem != NULL && fgets(mensagem, TAMANHOSTRING, stdin) != NULL) {
    mensagem[strcspn(mensagem, "\n")] = '\0';
  }

  fprintf(f, "%s\n", mensagem);

  fclose(f);
  free(mensagem);
  return 0;
}
