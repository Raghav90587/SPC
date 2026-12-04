/* Most Frequent Character in a String
Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.

Input Format

- A single word of lowercase English letters.

Output Format

- The most frequent character and its frequency, separated by a space.

Constraints

- 1 ≤ length of word ≤ 1000
- The word contains only 'a' to 'z'.

Sample Input

programming

Sample Output

g 2

Explanation: g, r and m each appear twice; g comes first alphabetically.
*/

#include <stdio.h>

int main() {
    char word[200];
    int freq[26] = {0};
    int i, bestIdx = 0;
    scanf("%s", word);
    for (i = 0; word[i] != '\0'; i++) {
        if (word[i] >= 'a' && word[i] <= 'z') {
            freq[word[i] - 'a']++;
        }
    }
    for (i = 1; i < 26; i++) {
        if (freq[i] > freq[bestIdx]) {
            bestIdx = i;
        }
    }
    printf("%c %d\n", 'a' + bestIdx, freq[bestIdx]);
    return 0;
}
