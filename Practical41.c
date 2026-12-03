#include <stdio.h>
#include <string.h>
int main(void) {
    char s[205];
    int i, j, k, l, n;
    char t;
    fgets(s, sizeof s, stdin);
    s[strcspn(s, "\r\n")] = '\0';
    n = strlen(s);
    for (i = 0; i < n; i = j + 1) {
        for (j = i; j < n && s[j] != ' '; j++)
            ;
        for (k = i, l = j - 1; k < l; k++, l--) {
            t = s[k];
            s[k] = s[l];
            s[l] = t;
        }
    }
    printf("%s\n", s);
    return 0;
}
