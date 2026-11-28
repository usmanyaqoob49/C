#include <stdio.h>

#define lower 0
#define upper 300
#define step 20

int main(){
    float fahr;  
  
  /*
   fahr= lower; 

    
    while (fahr <= upper){
        printf("%.0f\t%.1f\n", fahr, (5.0 / 9.0) * (fahr - 32.0)) ;
        fahr+= step;
    }
    */
    for (fahr= lower; fahr <= upper; fahr += step){
       printf("%.0f\t%.1f\n", fahr,  (5.0 / 9.0) * (fahr - 32.0));
    }
    printf("\n In Reverse Order \n");
   
    for (fahr= upper; fahr >= lower; fahr = fahr - step){
       printf("%.0f\t%.1f\n", fahr, (5.0 / 9.0) * (fahr - 32.0));
    }
    return 0;
  }
