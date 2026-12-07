#include <unistd.h>
#include <stdio.h>

void ft_putnbr(int nb) {
  int buff_nb = nb;
  while (buff_nb / 10 > 0) {
    printf("buff_nb before / 10 = %d\n", buff_nb);
    printf("buff_nb / 10 = %d\n", (buff_nb / 10));
    printf("buff_nb %% 10 = %d\n", (buff_nb % 10));
    buff_nb = buff_nb / 10;
  }
}
