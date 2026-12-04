/* Hollow Diamond Using Numbers
Problem Statement

A pattern generator must display a hollow diamond using digits instead of stars.

Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:

1. The top and bottom rows contain only the digit 1.
2. The upper half increases the boundary digit from 1 to N.
3. The lower half decreases the boundary digit from N - 1 to 1.
4. Only the two boundary positions of each row contain digits.
5. All other positions must contain the character 0.

The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation.

Input Format

A single integer N.

Output Format

Print 2N - 1 rows, each containing exactly 2N - 1 digits.

Constraints

2 ≤ N ≤ 9
*/

#include <stdio.h>

int main() {
    int n, rows, i, j, digit, leftPos, rightPos;
    scanf("%d", &n);
    rows = 2 * n - 1;
    for (i = 1; i <= rows; i++) {
        if (i <= n) {
            digit = i;
        } else {
            digit = 2 * n - i;
        }
        leftPos = n - digit + 1;
        rightPos = n + digit - 1;
        for (j = 1; j <= rows; j++) {
            if (j == leftPos || j == rightPos) {
                printf("%d", digit);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }
    return 0;
}
