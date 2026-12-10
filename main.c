#include <stdio.h>
int main(){
  long long k;
  if (scanf("%lld" , &k) != 1){
    return 0;
  }
  long long tien = 0;
  if (k <= 50) {
    tien = k * 1678;
  }
  printf ("%lld\n" , tien); 
  else if ( k <= 100 ){
    tien = 50ll * 1678 + ( k- 50 ) * 1734;
  } 
  printf ("%lld\n" , tien);
  else if ( k <= 200 ){
    tien = 50ll * 1678 + 50ll * 1734 + ( k- 100 ) * 2014;
  }
  printf ("%lld\n" , tien);
  else if ( k <= 300 ){
    tien = 50ll * 1678 + 50ll * 1734 + 100ll * 2014 + ( k-200 ) * 2536;
  }
  printf ("%lld\n" , tien);  
  else if ( k <= 400 ){
    tien = 50ll * 1678 + 50ll * 1734 + 100ll * 2014 + 100ll * 2536 + ( k-300 ) * 2834;
  }
  printf ("%lld\n" , tien);  
  else if ( k > 400 ){
    tien = 2927ll * ( k - 400 );
  }
  return 0;
}