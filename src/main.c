#include "functions.h"
#include <stdio.h>
#include <string.h>

int main() {
  char src[] = "Hello";
  char dst[6];
  // strcpy(dst, src);
  ft_strcpy(&dst[0], &src[0]);

  for (int i = 0; i < 6; i++)
  {
    printf("%c", dst[i]);
  }
  printf("\n");
  return 0;
}
