#include <stdio.h>

int main(){
  long nc;
  nc= 0;

  while ((getchar()) != EOF){
    ++nc;
  }
  printf("\nNumber of Characters: %ld", nc);
  return 0;
}
