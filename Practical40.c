#include <stdio.h>
int main() {
    int n, i = 0, temp;
    int a[100];
    scanf("%d", &n);
    while(i < n) {
        scanf("%d", &a[i]);
        i++;
    }
    i = 0; 
    while(i < n / 2) {
        temp = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = temp;
        i++;
    }
    i = 0;
    while(i < n) {
        printf("%d ", a[i]);
        i++;
    }
    return 0;
}
