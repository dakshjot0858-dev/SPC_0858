// Aim:
// Write the following programs using switch case statement to check that an input alphabet is
// vowel or consonant .

// Concept Used:
//  Using bitwise operators
//  Using if , else statements

// Program:
#include <stdio.h>
int main() {
 char ch;
 printf("Enter an alphabet: ");
 scanf(" %c", &ch);
 if (ch == 'a' || ch == 'e' || ch == 'i' ||
 ch == 'o' || ch == 'u' ||
 ch == 'A' || ch == 'E' || ch == 'I' ||
 ch == 'O' || ch == 'U') {
 printf("Vowel");
 }
 else {
 printf("Consonant");
 }
 return 0;
}
