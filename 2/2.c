#include <stdio.h>
#include <stdlib.h>

#define TAMANHOSTRING 15 + 1

int main() {
  FILE *f = fopen("text.txt", "r");

  if (f == NULL) {
    printf("Error ao Abrir");
    return 1;
  }

  char *leitura = malloc(TAMANHOSTRING * sizeof(char));
  while (fgets(leitura, TAMANHOSTRING, f)) {
    printf("%s", leitura);
  }

  free(leitura);
  fclose(f);
  return 0;
}
