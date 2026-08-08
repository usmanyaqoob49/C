/*program to count the number of occurrences of each digit, of white space
characters (blank, tab, newline), and of all other characters*/

#include <stdio.h>

int main() {
  int n_blanks, n_others, c;
  int n_digits[10];

  n_blanks= n_others= 0;
  for (int i= 0; i< 10; i++){
    n_digits[i]= 0;
  }

  while ((c= getchar()) != EOF){
    if (c >= '0' && c<= '9'){
      ++n_digits[c-'0'];
    }
    else if (c == ' ' || c== '\t' || c== '\n'){
      ++n_blanks;
    }
    else {
      ++n_others;
    }
  }
  printf("\nNumber of Blank characters: %d\n", n_blanks);
  printf("Number of other characters: %d\n", n_others);
  for (int j= 0; j< 10; ++j){
    printf("Number of %d digit repeated: %d\n", j, n_digits[j]);
  }
  return 0;
}
