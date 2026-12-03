//  Aim:
// Write a program using macros and preprocessor directives. Use #define to create constants
// and include <stdio.h.>.

// Concept Used:
//  Pre processor Directive (#include <stdio.h>)

// Program:
#include <stdio.h>
int main() {
 int number, square;
 printf("Enter an integer: ");
 scanf("%d", &number);
 square = number * number;
 printf("The square of %d is: %d\n", number, square);
 return 0;
}