#include <stdio.h>

int main(){
  int c;
  
  printf("Value of EOF: %d", EOF);
  while ((c= getchar()) != EOF)
    putchar(c);
  return 0;
}
