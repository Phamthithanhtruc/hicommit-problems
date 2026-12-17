#include <stdio.h>
int main() {
  int n, i, giaithua;
  scanf("%d", &n);
  for( i = 1; i <= n; i++ ){
    giaithua *= 1;
  }
  printf("%d = %lld" , n,giaithua);
  return 0;
}