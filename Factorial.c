// Author : velan
// Date : Feb-16-26 at 8.17 PM
// Description : factorial for given number

#include <stdio.h> // Header for Standard I/O

int main() // _start
{
  int n;
  long int factorial = 1;

  printf("Enter number for factorial : ");
  scanf("%d", &n);

  for (int i = n; n >= 1; n--) {
    factorial *= n;
  }
  printf("factorial : %ld", factorial);
  return 0; // _end
}
