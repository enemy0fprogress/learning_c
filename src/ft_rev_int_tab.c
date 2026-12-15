#include <stdio.h>

void ft_rev_int_tab(int *tab, int size)
{
  int buff_s = size - 1;
  for (int i = 0; i < size / 2 && buff_s >= 0; i++)
  {
    int buff_i = tab[i];
    tab[i] = tab[buff_s];
    tab[buff_s] = buff_i;
    buff_s--;
  }
}