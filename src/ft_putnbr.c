#include <unistd.h>
#include <stdio.h>

void ft_putnbr(int nb) {
  int buff_nb = nb;
  int count = 0;
  printf("input number is: %d\n", nb);
  char nb_str[11];
  while (buff_nb / 10 > 0) {
    nb_str[count] = '0' + (buff_nb % 10);
    buff_nb = buff_nb / 10;
    count++;
  }
  nb_str[count] = '0' + buff_nb;
  for (int i = count; i >= 0; i--) {
    write(1, &nb_str[i], 1);
  }
}
