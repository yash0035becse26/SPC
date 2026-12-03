// #include<stdio.h>
// int main()
// {
//     //input number
//     int n;
//     printf("Enter the number");
//     scanf("%d",&n);
//     //logic
//     //number divisibility check from 2 to n-1
// // at any place it gets divisible by any another number we will stop the loop
// //prime result
//     for(int i=2;i<=n-1;i++){
//         if(n%i==0){
//             printf("Not prime");
//             return 0;
//         }
//     }
// printf("Number is Prime");
// }


// //
#include<stdio.h>
#include<math.h>
int main() {
    double n;
    scanf("%lf",&n);
    printf("Square root of the number %.01f is %.3lf\n",n,sqrt(n));
     printf("Ceiling value of the number is %.2lf\n",ceil(4.8*n));
 printf("Floor value of the number is %.2lf\n",floor(4.8*n));
  printf("The power of a number is %.2lf\n",pow(2,3));
  return 0;
}


// //
// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char s[50] = "Hello";
//     printf("%lu",strlen(s));
//     return 0;
// }
