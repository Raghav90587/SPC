/* Reverse Each Word of a Sentence
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

- A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.

Output Format

- The sentence with every word reversed.

Constraints

- 1 ≤ length of sentence ≤ 200

Sample Input

Hello World

Sample Output

olleH dlroW
*/

#include <stdio.h>
#include <string.h>

void revWord(char s[], int l, int r) {
    char t;
    while (l < r) {
        t = s[l];
        s[l] = s[r];
        s[r] = t;
        l++;
        r--;
    }
}

int main() {
    char line[250];
    int n, i, start = 0;
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\r\n")] = '\0';
    n = strlen(line);
    for (i = 0; i <= n; i++) {
        if (line[i] == ' ' || line[i] == '\0') {
            revWord(line, start, i - 1);
            start = i + 1;
        }
    }
    printf("%s\n", line);
    return 0;
}
