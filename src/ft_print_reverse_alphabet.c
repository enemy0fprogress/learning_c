#include <unistd.h>

void ft_print_reverse_alphabet(void) {
  for (int i = 122; i > 96; i--) {
    char c = i;
    write(1, &c, 1);
  }
}
