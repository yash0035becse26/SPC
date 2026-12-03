// #include<stdio.h>
// int main() {
//     int n;
//     scanf("%d",&n);
//     for(int i=1; i<=n; i++){
//         for(int i=1; i<=n; i++){
//         printf("*");
//     }
//     printf("\n");
// }
// }



// #include<stdio.h>
// int main() {
//     int n;
//     scanf("%d",&n);
//     for(int i=1; i<=n; i++){
// for(int j=1; j<=n; j++){
//     printf("%d ",i);
// }
// printf("\n");
//     }
// }



// #include<stdio.h>
// int main() {
//     int n;
//     scanf("%d",&n);
//     for(int i=1; i<=n; i++){
// for(int j=1; j<=i; j++){
//     printf("* ");
// }
// printf("\n");
//     }
// }



// #include<stdio.h>
// int main() {
//     int n;
//     scanf("%d",&n);
//     for(int i=1; i<=n; i++){
// for(int j=1; j<=n+1-i; j++){
//     printf("* ");
// }
// printf("\n");
//     }
// }


// #include<stdio.h>
// int main() {
//     int n;
//     scanf("%d",&n);
//     for(int i=1; i<=n; i++){
// for(int j=1; j<=i; j++){
//     printf("%d ",j);
// }
// printf("\n");
//     }
// }



// #include<stdio.h>
// int main() {
//     int n;
//     scanf("%d",&n);
//     for(int i=1; i<=n; i++){
//         int a=1;
// for(int j=1; j<=i; j++){

//     printf("%d ",a);
//     a=a+2;
// }
// printf("\n");
//     }
// }



// #include<stdio.h>
// int main() {
//     int n;
//     scanf("%d",&n);
//     for(int i=1; i<=n; i++){
// for(int j=1; j<=n; j++){
// if(i==j || i+j == n+1) printf("*");
// else printf(" ");
// }
// printf("\n");
//     }
// }



#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int a=1;
    for(int i=1; i<=n; i++){
for(int j=1; j<=i; j++){
printf("%d ",a);
a++;
}
printf("\n");
    }
}
