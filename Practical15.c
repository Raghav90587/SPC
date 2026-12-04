/* ATM PIN Verification Using do-while
An ATM allows at most 3 attempts to enter the correct PIN. Read the correct PIN, followed by the PINs the user enters. Using a do-while loop, keep reading entered PINs until either the correct PIN is entered or 3 attempts have been used. Stop reading as soon as one of these happens.

Input Format:

The first line contains the correct PIN P.

The second line contains the PINs entered by the user, separated by spaces (at least as many as are needed: the loop stops at the correct PIN or after 3 attempts).

Output Format:

If the correct PIN is entered, print:

Access Granted in <k> attempt(s)

Otherwise print:

Card Blocked

Constraints:

1000 <= P <= 9999

Each entered PIN is a 4-digit integer

Sample Input:

4321

1234 4321

Sample Output:

Access Granted in 2 attempt(s)

Explanation:

Attempt 1: 1234 is wrong, so the loop continues. Attempt 2: 4321 matches, so the loop stops and access is granted in 2 attempts.
*/

#include <stdio.h>

int main() {
    int p, entered, attempt = 0, granted = 0;
    scanf("%d", &p);
    do {
        scanf("%d", &entered);
        attempt++;
        if (entered == p) {
            granted = 1;
            break;
        }
    } while (attempt < 3);

    if (granted == 1) {
        printf("Access Granted in %d attempt(s)\n", attempt);
    } else {
        printf("Card Blocked\n");
    }
    return 0;
}
