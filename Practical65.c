// #include<stdio.h>
// int main() {
//     int att,medical;
//     printf("Enter the attendence number:");
//     scanf("%d %d",&att,&medical);
//     if(att>=75 && att<=100){
//         printf("Student eligible for exam\n");
//     }
//         else if(att>=60 && medical==1) {
//             printf("Student also eligible for exam\n");
//         }
//         else{
//             printf("Student not eligible for exam\n");
//         }
//         return 0;
// }


// #include<stdio.h>
// int main() {
//     int marks,income;
//     printf("Enter the marks and income:");
//     scanf("%d %d",&marks, &income);
//     if(marks>=85 && income<=300000){
//         printf("Scholarship will be given");

//     }
//     else{
//         printf("Scholarship will not be given");
//     }
//     return 0;
// }




// #include <stdio.h>

// int main(){
//  int year;
//  printf("Enter a year");
//  scanf("%d",&year);

// if((year %400==0) || (year%4==0 && year % 100!=0)){
//     printf("%d is a leap year",year);

// }
// else {
//     printf("%d is NOT a leap year",year);
// }


//  return 0;
// }


#include<stdio.h>
int main() {
    int month,year;
    printf("Enter the month no.");
    scanf("%d",&year);
    
    switch(month)
    {
        case 1:
        printf("31 days");break;
        case 2:
        if((year % 400==0) || (year%4 ==0 && year % 100!=0))
        printf("29 days");
        else
        printf("28 days");break;
        case 3:
        printf("31 days");break;
        case 4:
        printf("30 days");break;
        case 5:
        printf("31 days");break;
        case 6:
        printf("30 days");break;
        case 7:
        printf("31 days");break;
        case 8:
        printf("31 days");break;
        case 9:
        printf("30 days");break;
        case 10:
        printf("31 days");break;
        case 11:
        printf("30 days");break;
        case 12:
        printf("31 days");break;
        default:
        printf("Invalid month");
    }
    return 0;
}
