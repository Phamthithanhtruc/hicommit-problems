#include <stdio.h>

int main() {
  int n;
  scanf("%d", &n);
  int nguyento = 1;
  if ( n < 2 ){
    nguyento = 0;
  }else {
    for ( int i = 2; i * i <= n; i++){
      if ( n % i == 0 ){
        nguyento = 0;
        break;
      }
    }
  }
  if ( nguyento == 1 ){
    printf("YES\n");
  }else {
    printf("NO\n");
  }
  return 0;
}