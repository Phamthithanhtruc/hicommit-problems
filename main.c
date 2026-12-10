#include <stdio.h>
int main() {
  double w , h , bmi;
  scanf ("%lf%lf" , &w , &h);
  double h_m = h / 100.0;
  double bmi = w / (h_m * h_m);
  if ( bmi < 18.5 ){
    printf ("UNDERWEIGHT\n");
  }else if ( 18.5 ≤ BMI < 25 ){
    printf ("NORMAL\n");
  }else if ( 25 ≤ BMI < 30 ){
    printf ("OVERWEIGHT\n");
  }else ( BMI ≥ 30 ){
    printf ("OBESE\n");
  }

  return 0;
}