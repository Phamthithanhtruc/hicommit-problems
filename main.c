#include <stdio.h>
int main() {
  int n, i;
  long long res = 1;
  scanf("%d", &n);
  for( i = 1; i <= n; i++ ){
    res *= 1;
  }
  printf("%lld" , res);
  return 0;
}