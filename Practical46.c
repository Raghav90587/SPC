/* Reverse an Array In Place
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.

Output Format

- A single line with the N elements of the reversed array, separated by single spaces.

Constraints

- 1 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

5
1 2 3 4 5

Sample Output

5 4 3 2 1
*/

#include <stdio.h>

int main() {
    int n, i, t, arr[100];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n / 2; i++) {
        t = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = t;
    }
    for (i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", arr[i]);
    }
    printf("\n");
    return 0;
}
