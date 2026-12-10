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
    tien = 50ll x 1678 + ( k- 50 ) x 1734;
  } 
  printf ("%lld\n" , tien);
  else if ( k <= 200 ){
    tien = 50ll x 1678 + 50ll x 1734 + ( k- 100 ) x 2014;
  }
  printf ("%lld\n" , tien);
  else if ( k <= 300 ){
    tien = 50ll x 1678 + 50ll x 1734 + 100ll x 2014 + ( k-200 ) x 2536;
  }
  printf ("%lld\n" , tien);  
  else if ( k <= 400 ){
    tien = 50ll x 1678 + 50ll x 1734 + 100ll x 2014 + 100ll x 2536 + ( k-300 ) x 2834;
  }
  printf ("%lld\n" , tien);  
  else if ( k > 400 ){
    tien = 2927ll x ( k - 400 );
  }
  return 0;
}