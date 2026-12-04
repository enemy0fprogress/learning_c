#include <unistd.h>

void ft_print_comb(void) {
  char comma = ',';
  char space = ' ';
  for (int i = 48; i < 58; i++) {
    char c = i;
    for (int j = i + 1; j < 58; j++) {
      char d = j;
      for (int k = j + 1; k < 58; k++) {
        char s = k;
        if (k > j) {
          write(1, &c, 1);
          write(1, &d, 1);
          write(1, &s, 1);
          if (!(i == 55 && j == 56 && k == 57)) {
            write(1, &comma, 1);
            write(1, &space, 1);
          }
        }
      }
    }
  }
}
