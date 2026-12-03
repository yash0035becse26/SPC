#include <stdio.h>
int main()
{
    int n, digit, sum=0;
    scanf("%d", &n);
    for(int i = 1; i <=n; i++){
        scanf("%d", &digit);
        sum = sum + digit;
    }
    printf("%d", sum);
    return 0;
}
