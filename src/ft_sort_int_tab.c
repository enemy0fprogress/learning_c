void ft_sort_int_tab(int *tab, int size)
{
  int i = 1;

  while (i < size)
  {
    int key = tab[i];
    int j = i;

    while (j > 0 && tab[j - 1] > key)
    {
      tab[j] = tab[j - 1];
      j--;
    }

    tab[j] = key;
    i++;
  }
}