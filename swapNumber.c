// Author : velan
// Date : Feb-15-26
// Description : 4rd c-challenge from www.geeksforgeeks.org/c/c-challenge

#include <stdio.h>

void swap(int *a, int *b) {
  int temp = *b;
  *b = *a;
  *a = temp;
}

int main(void) {
  int a = 10;
  int b = 20;

  swap(&a, &b);
  printf(" A : %d \n B : %d", a, b);
}
