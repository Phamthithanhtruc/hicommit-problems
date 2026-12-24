#include <stdio.h>
int main() {
  long long n;
  scanf(("%lld" , &n) !=1);
  int dem = 0;
  do {
    dem ++;
    n /= 10; 
  }while (n>0);
  printf("%lld", dem");
  return 0;
}