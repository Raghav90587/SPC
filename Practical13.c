/* Symmetric Palindromic Number Pyramid
Problem Statement

A programmer is designing a number pyramid for a mathematical visualization system. The pyramid must display numbers in a symmetrical palindromic arrangement.

Write a C program that accepts an integer N and generates a pyramid containing N rows.

The following rules must be followed:

1. The ith row starts with the number i and decreases to 1.
2. After reaching 1, the numbers increase from 2 to i.
3. Each row must contain exactly N - i leading spaces.
4. The pattern must be symmetrical, with no spaces between numbers.

Input Format

A single positive integer N representing the number of rows.

Output Format

Print N rows of the palindromic number pyramid.

Constraints

1 ≤ N ≤ 9

Sample Test Case 1

Input

5

Output

    1
   212
  32123
 4321234
543212345
*/

#include <stdio.h>

int main() {
    int n, i, s, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (s = 0; s < n - i; s++) {
            printf(" ");
        }
        for (j = i; j >= 1; j--) {
            printf("%d", j);
        }
        for (j = 2; j <= i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}
