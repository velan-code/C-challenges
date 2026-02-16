// Author  : velan
// Date : Feb-16-26 at 8.25 Pm
// Description : Converting Binary to Decimal

#include <stdio.h> // Header for Strandard I/O

int BinaryToDecimal(int Binary) {
  int dec = 0;

  // Initializing base value to 1, i.e 2^0
  int base = 1;

  // Extracting each digits of binary number
  // and adding corresponding exponent of 2
  while (Binary) {
    int last_digit = Binary % 10;
    Binary = Binary / 10;

    // Multiplying the last digit with the base value
    // and adding it to the decimal value
    dec += last_digit * base;

    // Updating the base value by multiplying it by 2
    base = base * 2;
  }

  return dec;
}

int main() // _start
{
  int binary = 10101001;
  printf("Decimal : %d", BinaryToDecimal(binary));

  return 0; // _end
}
