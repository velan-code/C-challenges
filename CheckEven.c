// Author : velan
// Date : Feb-15-26
// Description : Even or Odd going to check

#include <stdio.h> // Header for Standard for I/O

int main(void) // _start
{
  int num = 2;
  int even = (num / 2 == 0) ? 1 : 0;

  if (num == 0)
    printf("%d is Zero", num);
  else if (even)
    printf("%d is even", num);
  else
    printf("%d is add", num);

  return 0; // _end
}
