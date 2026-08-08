//Write a program to copy its input to its output, replacing each string of one or more blanks by a single blank.
#include <stdio.h>
#include <stdbool.h>

int main(){
  int c;
  bool previous_char_was_blank= false;
  while((c= getchar()) != EOF){
    if (c == ' '){
      if (!previous_char_was_blank){
        putchar(c);
        previous_char_was_blank= true;
      }
    }
    else {
        putchar(c);
        previous_char_was_blank= false;
      }
  }
  return 0;
}
