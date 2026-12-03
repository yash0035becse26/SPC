#include <stdio.h>
int main() {
    int num;
    int count = 0;
    int sum = 0;
    int max_val = -2000000;
    do {
        if (scanf("%d", &num) != 1) {
            break; 
        }
        if (num != 0) {
            count++;
            sum += num;
            // If it's the first v
            if (count == 1) {
                max_val = num;
            } else if (num > max_val) {
                max_val = num;
            }
        }
    } while (num != 0); 
    if (count > 0) {
        printf("Count = %d\n", count);
        printf("Sum = %d\n", sum);
        printf("Max = %d\n", max_val);
    } else {
        printf("No numbers entered\n");
    }
    return 0;
}
