#include <unistd.h>

void ft_print_combn(int n)
{
    char result[n];
    int pos = 0;

    result[0] = '0';

    while (pos >= 0) {
        pos++;
        result[pos] = result[pos - 1] + 1;
        while (result[pos] < '9') {
            result[pos]++;
        }
        pos--;
    }
}