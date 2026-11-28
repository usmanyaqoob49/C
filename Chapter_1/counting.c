#include <stdio.h>

int main(){
  int number_of_blanks, number_of_tabs, number_of_new_lines;
  int c;

  number_of_tabs= 0;
  number_of_blanks= 0;
  number_of_new_lines= 0;
  
  while((c= getchar()) != EOF){
    if (c == ' '){
      ++number_of_blanks;
    }
    else if (c == '\t'){
      ++number_of_tabs;
    }
    else if (c == '\n'){
      ++number_of_new_lines;
    }
    else {
      printf("No blank, Tab, or new line\n");
    }
  }
  printf("\nNumber of Blanks: %d", number_of_blanks);
  printf("\nNumber of Tabs: %d", number_of_tabs);
  printf("\nNumber of new lines: %d\n", number_of_new_lines);

  return 0;
}

