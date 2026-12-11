#include "functions.h"
#include <stdio.h>

int main() {
  //ft_putchar('a');
  // ft_print_alphabet();
  // ft_print_reverse_alphabet();
  // ft_print_numbers();
  // ft_is_negative(3);
  // ft_is_negative(-100);
  // ft_print_comb();
  // ft_print_comb2();
  // ft_putnbr(44043);
  // ft_print_combn(4);
  // ft_ft(10);
  // ft_ultimate_ft(10);
  int a = 17;
  int result;
  int b = 5;
  int reminder;

  // printf("a is: %d\n", a);
  // printf("b is: %d\n", b);
  // ft_swap(ptr_a, ptr_b);
  // printf("a after swap is: %d\n", a);
  // printf("b after swap is: %d\n", b);
  ft_div_mod(a, b, &result, &reminder);
  printf("result is: %d\n", result);
  printf("reminder is: %d\n", reminder);
  return 0;
}
