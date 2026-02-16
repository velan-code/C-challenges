// Author : velan
// Date : Feb-15-26
// Description : Attending challenges

#include <math.h>  // Header for Math functions
#include <stdio.h> // Header for Standard for I/O

int main(void) // _start
{
  double principle = 10000;
  double rate = 5;
  double time = 2;

  double amount = principle * (pow((1 + rate / 100), time));
  double CI = amount - principle;

  printf("Compound Intrest is : %lf", CI);

  return 0; // _end
}
