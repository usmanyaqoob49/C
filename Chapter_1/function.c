# include <stdio.h>

int power(int m, int n);

int main(){
  for (i= 0; i< 10; ++i){
    printf("%d %d %d", i, power(2, i), power(-, i))
  }

  return 0;
}

int power(int base, int n){
  int p= 1;
  for (int i= 1; i<= n; ++i){
    p= p * base;
  }
  return p;
}
