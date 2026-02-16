// Author : velan
// Date : Feb-16-26
// Description :   In this problem, you have to write a program to calculate the
// sum of natural numbers up to a given number n.

#include <stdio.h> // Header for Standard I/O

int main() // _start
{
  int n = 10;
  int answer = 0;

  for (int i = 0; i <= n; i++) {
    answer += i;
  }

  printf("Answer is for %d : %d", n, answer);
  return 0; // _end
}
