// Aim:
// Create a program to count the digits in a number and then print the reverse of the number also.

// Concept Used:
//  Using while loop

// Program:
#include <stdio.h>
int main() {
 int n, digit, count = 0, rev = 0;
 printf("Enter a number: ");
 scanf("%d", &n);
 while (n > 0) {
 digit = n % 10;
 count++;
 rev = rev * 10 + digit;
 n = n / 10;
 }
 printf("Number of digits = %d\n", count);
 printf("Reverse = %d", rev);
 return 0;
}