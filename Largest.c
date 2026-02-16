// Author : velan
// Date  : feb-16-26
// Description : Find largest amoung three number

#include <stdio.h> // Header for Standard I/O

int main() // _start
{
  int a, b, c;

  printf("Enter number for a : ");
  scanf("%d", &a);
  printf("Enter nunmber for b : ");
  scanf("%d", &b);
  printf("Enter number for c : ");
  scanf("%d", &c);

  if ((a > b) && (a > c))
    printf(" %d is the greatest number", a);
  else if (b > c)
    printf(" %d is the greatest number", b);
  else
    printf("%d is teh greatest number ", c);

  return 0; // _end
}
