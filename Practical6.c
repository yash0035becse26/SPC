#include <stdio.h>
int main() {
    int correct, entered;
    int attempts = 0;
    int granted = 0;
    scanf("%d", &correct);
    do {
        scanf("%d", &entered);
        attempts++;
        if (entered == correct) {
            granted = 1;
        }
    } while (!granted && attempts < 3);
    if (granted) {
        printf("Access Granted in %d attempt(s)\n", attempts);
    } else {
        printf("Card Blocked\n");
    }
    return 0;
}
