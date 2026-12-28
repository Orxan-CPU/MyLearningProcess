#include <stdio.h>
// you can modify which we gived value in the variable like this
int main() {
  int num = 5;
  printf("%d\n", num);
  num = 8;
  printf("%d", num); 

  // but if we can type const after int num like this
  const int number = 5;
  // we can't modify our value in this situation
  
