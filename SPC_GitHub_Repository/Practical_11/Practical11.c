/*
 * Name    : Yash Raj
 * Roll No : 2610990035
 */

#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum = sum + i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
