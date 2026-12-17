#include <stdio.h>
int main() {
  int d ,m ,y;
  scanf("%d %d %d" ,&d ,&m ,&y);
  if ( m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12 ){
    max d = 31;
  }else if ( m == 4 || m == 6 || m == 9 || m == 11 ){
    max d = 30;
  }else if ( m == 2 ) {
    if ( y % 400 == 0 || y % 4 == 0 && y % 100 !=0 ) {
      max d = 29;
  }else {
      max d = 28;
  }
  if (max d > 0 && d >= 1 && d <= max d){
    printf("VALID\n");
  }else {
    printf("INVALID");
  }   
  return 0;
}