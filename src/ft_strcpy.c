char *ft_strcpy(char *dst, char *src)
{
  int counter = 0;
  for (int i = counter; src[i] != '\0'; i++)
  {
    dst[i] = src[i];
    counter++;
  }
  dst[counter] = '\0';
  return dst;
}