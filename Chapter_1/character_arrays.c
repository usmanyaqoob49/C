#include <stdio.h>
#define MAXLINE 1000


/*getline function to read a line into array and return its length*/
int getline_custom(char s[], int lim){
    int c, i;
    for (i= 0; i< lim-1 && (c= getchar())!=EOF && c!= '\n'; ++i){
        s[i]= c;
    }
    if (c== '\n'){
        s[i]= c;
        ++i;
    }
    s[i]= '\0';
    return i;
}

/*copy function to copy from one array to other*/
void copy(char to[], char from[]){
    int i= 0;
    while (from[i]!= '\0'){
        to[i]= from[i];
        ++i;
    }
}

int main(){
    int len, max, nextlinelen;
    char line[MAXLINE];
    char longest[MAXLINE];
    char nextline[MAXLINE]

    max= 0;
    /*Under Construction
    while ((len= getline_custom(line, MAXLINE)) > 0){
        if (len == MAXLINE - 1){
            while (nextlinelen== MAXLINE-1){
                nextlinelen= getline_custom(nextline, MAXLINE);
            }
        }
        */
        if (len > 80){
            printf("The following string has len greater than 80: %s\n", line);
        }
        if (len> max){
            printf("Previous longest line is of length: %d and it is: %s\n", max, longest);
            max= len;
            copy(longest, line);
        }
    }
    if (max> 0){
        printf("Longest String is: %s", longest);
    }
    return 0;
}
