/* Zigzag Number Triangle
The natural numbers 1, 2, 3, ... are placed into a triangle of N rows. Row 1 takes the first number, row 2 takes the next two numbers, row 3 the next three, and so on, so row i holds exactly i numbers.

The triangle is printed in a zigzag way: odd-numbered rows are printed in increasing order, and even-numbered rows are printed in decreasing order.

Given N, print the zigzag triangle.

Input Format

A single integer N, the number of rows.

Output Format

Print N lines. Line i contains the i numbers of row i, separated by a single space, with no space after the last number.

Constraints

1 ≤ N ≤ 20

Sample Input

4

Sample Output

1
3 2
4 5 6
10 9 8 7

Explanation

Row 1 holds 1. Row 2 holds the next two numbers, 2 and 3; it is an even row, so it is printed in decreasing order as 3 2. Row 3 holds 4, 5, 6 and is printed as it is. Row 4 holds 7, 8, 9, 10; it is an even row, so it is printed as 10 9 8 7.
*/

#include <stdio.h>

int main() {
    int n, i, j, cur = 1;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 2 == 1) {
            for (j = 0; j < i; j++) {
                if (j > 0) {
                    printf(" ");
                }
                printf("%d", cur + j);
            }
        } else {
            for (j = i - 1; j >= 0; j--) {
                if (j < i - 1) {
                    printf(" ");
                }
                printf("%d", cur + j);
            }
        }
        cur = cur + i;
        printf("\n");
    }
    return 0;
}
