#include <unistd.h>

void ft_print_comb2(void) {
    char comma      = ',';
    char space      = ' ';
    char new_line   = '\n';
    for (int i = 0; i <= 99; i++){
        char a = '0' + i / 10;
        char b = '0' + i % 10;
        for (int j = i + 1; j <= 99; j++) {
            char c = '0' + j / 10;
            char d = '0' + j % 10;
            write(1, &a, 1);
            write(1, &b, 1);
            write(1, &space, 1);
            write(1, &c, 1);
            write(1, &d, 1);
            if (j != 99) {
                write(1, &comma, 1);
                write(1, &space, 1);
            }
        }
        write(1, &new_line, 1);
    }
}