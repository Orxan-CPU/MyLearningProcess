#include <stdio.h>
int main() {
  printf("%f", 12 - 6); // you can calculate numbers if your numbers is decimal you need to use %f except %d else
  print("%d", pow(2, 3) ); // this is basically gonna give us 2^3
  printf("%f", ceil(36.356) ); // this is gonna give us the next bigger number like rounding 
  printf("%f", floor(36.360) ); // It works on the same principle as rounding; the only difference is that it rounds to the previous (lower) number instead of the next (higher) one
  return 0; 
}
