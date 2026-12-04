/* Clockwise Spiral Number Matrix
Problem Statement

A matrix processing system requires integers to be arranged in a clockwise spiral order.

Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

The matrix must be filled according to the following rules:

1. Start from the top-left position with the number 1.
2. Move from left to right along the topmost available row.
3. Move downward along the rightmost available column.
4. Move from right to left along the bottommost available row.
5. Move upward along the leftmost available column.
6. Continue filling the remaining inner layers until all positions are occupied.

Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.

Input Format

A single positive integer N.

Output Format

Print an N × N matrix containing integers from 1 to N² arranged in clockwise spiral order.

Constraints

1 ≤ N ≤ 20
*/

#include <stdio.h>

int main() {
    int n, i, j;
    int mat[20][20];
    int top = 0, bottom, left = 0, right, val = 1;
    scanf("%d", &n);
    bottom = n - 1;
    right = n - 1;
    while (top <= bottom && left <= right) {
        for (j = left; j <= right; j++) {
            mat[top][j] = val++;
        }
        top++;
        for (i = top; i <= bottom; i++) {
            mat[i][right] = val++;
        }
        right--;
        if (top <= bottom) {
            for (j = right; j >= left; j--) {
                mat[bottom][j] = val++;
            }
            bottom--;
        }
        if (left <= right) {
            for (i = bottom; i >= top; i--) {
                mat[i][left] = val++;
            }
            left++;
        }
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", mat[i][j]);
        }
        printf("\n");
    }
    return 0;
}
