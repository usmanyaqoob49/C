//Write a program to copy its input to its output, replacing each string of one or more blanks by a single blank.
#include <stdio.h>
#include <stdbool.h>

int main(){
  int c;
  bool previous_char_was_blank= false;
  while((c= getchar()) != EOF){
    if (c == ' '){
      if (previous_char_was_blank){
        c= ' ';
      }
    else {
        previous_char_was_blank= true;
      }
    }
    putchar(c);
  }
  return 0;
}
