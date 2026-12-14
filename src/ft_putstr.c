#include <unistd.h>

void ft_putstr(char *str)
{
  while (*str != '\0')
  {
    char s = *str;
    write(1, &s, 1);
    str++;
  }
}