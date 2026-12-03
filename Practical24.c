// #include<stdio.h>
// int main() {
//     int n;
//     printf("Enter the number:");
//     scanf("%d",&n);
//     for(int i=1; i<=5; i++){
//         for(int j=1; j<=5; j++){
//             printf("*****");
//             printf("\n");
//         }
//     }
// return 0;
// }


// #include<stdio.h>
// int main() {
//     int n;
//     printf("Enter a number");
//     scanf("%d",&n);
//     for(int i=1; i<=n; i++){
//         for(int k=1; k<=n-1; k++){
//             printf(" ");
//         }
//         for(int j=1; j<=i; j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }


#include<stdio.h>
int main() {
    int n;
    printf("Enter a number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int k=1; k<=i-1; k++){
            printf(" ");
        }
        for(int j=1; j<=n-i+1;j++){
            printf("*");

        }
        printf("\n");
    }
}
