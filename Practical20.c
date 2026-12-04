/* Right-Angled Number Triangle
Read an integer N and use nested for loops to print a right-angled triangle of N rows, where row i contains the numbers 1 to i separated by single spaces. After the pattern, print how many numbers were printed in total.

Input Format:

A single integer N.

Output Format:

Print N lines forming the triangle (no trailing spaces), followed by one line:

Total = <count of numbers printed>

Constraints:

1 <= N <= 20

Sample Input:

4

Sample Output:

1

1 2

1 2 3

1 2 3 4

Total = 10

Explanation:

Row 1 prints 1, row 2 prints 1 2, row 3 prints 1 2 3, and row 4 prints 1 2 3 4. In total 1 + 2 + 3 + 4 = 10 numbers are printed.
*/

#include <stdio.h>

int main() {
    int n, i, j, total = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            if (j > 1) {
                printf(" ");
            }
            printf("%d", j);
            total++;
        }
        printf("\n");
    }
    printf("Total = %d\n", total);
    return 0;
}
