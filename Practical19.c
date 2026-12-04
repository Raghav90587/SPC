/* Palindrome Number Using while Loop
Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

Input Format:

A single non-negative integer n.

Output Format:

Print three lines:

Reverse = <reversed number>

Digits = <count>

<Palindrome or Not Palindrome>

Constraints:

0 <= n <= 10^9

Sample Input:

12321

Sample Output:

Reverse = 12321

Digits = 5

Palindrome

Explanation:

The loop takes digits from the end one at a time: 1, 2, 3, 2, 1, building the reverse 12321. There are 5 digits, and the reverse equals the original, so it is a palindrome.
*/

#include <stdio.h>

int main() {
    long long n, orig, rev = 0;
    int digits = 0;
    scanf("%lld", &n);
    orig = n;
    if (n == 0) {
        digits = 1;
    } else {
        while (n > 0) {
            rev = rev * 10 + (n % 10);
            digits++;
            n = n / 10;
        }
    }
    printf("Reverse = %lld\nDigits = %d\n", rev, digits);
    if (rev == orig) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }
    return 0;
}
