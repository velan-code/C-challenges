// Author : velan
// Date : Feb-16-26 at 7.56 pm
// Description : made simple Calculator

#include <stdio.h> // Header for Standard I/O

int main() // _start
{
  char operator;
  int operant1;
  int operant2;

  printf("\nEnter an Operator  (+, -, *, /): ");
  scanf("%c", &operator);
  printf("\nEnter Operand1 : ");
  scanf("%d", &operant1);
  printf("\nEnter Operand2 : ");
  scanf("%d", &operant2);

  switch (operator) {
  case '+':
    printf("\noutput : %d", operant1 + operant2);
    break;
  case '-':
    printf("\noutput : %d", operant1 - operant2);
    break;
  case '*':
    printf("\noutput : %d", operant1 * operant2);
    break;
  case '/':
    printf("\noutput : %d", operant1 / operant2);
    break;
  default:
    printf("\n Something went wroung ");
    break;
  }

  return 0; // _end
}
