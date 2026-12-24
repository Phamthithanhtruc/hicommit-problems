#include <stdio.h>
int main() {
  int n;
  scanf("%lld" , &n);
  int dem = 0;
  do {
    dem ++;
    n/=10; 
  }while (n>0);
  printf("so chu so: %\n, dem");
  return 0;
}