void ft_ultimate_div_mod(int *a, int *b)
{
  // div is stored in a
  // mod is stored in b
  int div_buff = *a / *b;
  int mod_buff = *a % *b;
  *a = div_buff;
  *b = mod_buff;
}