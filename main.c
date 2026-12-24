#include <stdio.h>
int main() {
  int n, t;
  int demDuong = 0, demAm = 0, bangKhong=0;
  scanf("%d", &n);
  for ( int i = 0; i < n; i++) {
    scanf("%d", &t);
    if ( t > 0){
      demDuong++;
    }
    else if ( t > 0 ){
      demAm++;
    }
    else{
      bangKhong++;
    }
    printf("%d %d %d", demDuong, demAm, bangKhong);
  }
  return 0;
}