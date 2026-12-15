#include "functions.h"
#include <stdio.h>

int main() {
  // int a = 17;
  // int result;
  // int b = 5;
  // int reminder;
  // char str[] = "Hello, world! ";
  // char *ptr = &str[0];
  int nums[] = {33, 22, 34, 2, 45, 29, 99};
  int size = 7;
  int *p = &nums[0];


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


  // printf("a is: %d\n", a);
  // printf("b is: %d\n", b);
  // ft_swap(ptr_a, ptr_b);
  // printf("a after swap is: %d\n", a);
  // printf("b after swap is: %d\n", b);
  // ft_div_mod(a, b, &result, &reminder);
  // ft_ultimate_div_mod(&a, &b);
  // printf("result is: %d\n", a);
  // printf("reminder is: %d\n", b);
  // ft_putstr(ptr);
  // int l = ft_strlen(ptr);
  // printf("Str length is: %d\n", l);
  // ft_rev_int_tab(p, size);
  ft_sort_int_tab(p, size);

  for (int i = 0; i < size; i++)
  {
    printf("num elem %d is: %d\n", i, nums[i]);
  }
  return 0;
}
