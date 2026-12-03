// #include<stdio.h>
// int main() {
//     //create an array
//     int size;
//     printf("Enter the size of array");
//     scanf("%d", &size);
//     int marks[size];

// //assigning the elements

//     for(int i=0; i<size; i++){
//         scanf("%d", &marks[i]);
//     }
// //printing the array elements
// for(int i=0; i<size; i++){
//     printf("%d", marks[i]);
// }
// return 0;
// }


// #include<stdio.h>
// int main() {
//     int stu[5]={40,50};
//     for(int i=0; i<5; i++){
//         printf("%d", stu[i]);
//     }
//     return 0;
// }


// #include<stdio.h>
//  int main() {
//     //create an array
//    int size,sum=0;
//     printf("Enter the size of array"); 
//         scanf("%d", &size);
//      int marks[size];

// //assigning the elements

//     for(int i=0; i<size; i++){
//         scanf("%d", &marks[i]);
//     }
// //printing the array elements
//  for(int i=0; i<size; i++){
//     sum=sum+marks[i]; //sum+marks[0]
//  }
//   printf("The sum of all elements is: %d", sum);
//  return 0;
//  }


// #include<stdio.h>
//  int main() {
//     //create an array
//    int size,product=1;
//     printf("Enter the size of array"); 
//         scanf("%d", &size);
//      int marks[size];

// //assigning the elements

//     for(int i=0; i<size; i++){
//         scanf("%d", &marks[i]);
//     }
// //printing the array elements
//  for(int i=0; i<size; i++){
//     product=product*marks[i]; //product*marks[1]
//  }
//   printf("The product of all elements is: %d", product);
//  return 0;
//  }



// #include <stdio.h>

// int main(){
//     //create an arrray
//     int size;
//     printf("Enter the size of the array: ");
//     scanf("%d",&size);
//     int marks[size];

//     //assiging the elements
//    for(int i=0;i<size;i++){
//     scanf("%d",&marks[i]);
//    }

//    // Initialize max and min with the first element
//    int max = marks[0];
//    int min = marks[0];

//    //printing the array elements and finding max/min
//    for(int i=0;i<size;i++){
//        if(marks[i] > max) {
//            max = marks[i];
//        }
//        if(marks[i] < min) {
//            min = marks[i];
//        }
//    }
   
//    printf("The maximum element is: %d\n", max);
//    printf("The minimum element is: %d\n", min);

//     return 0;
// }



#include <stdio.h>

int main() {


 int size;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    int marks[size];

    for(int i=0;i<size;i++){
    scanf("%d",&marks[i]);
   }
    
    // Jis number ko check karna hai
    int target = 58;
    int flag = 0; // Flag variable yeh track karne5ke liye ki number mila ya nahi
    
    // Array ko traverse karne ke liye loop
    for (int i = 0; i < size; i++) {
        if (marks[i] == target) {
            printf("Number %d array ke andar index %d par maujud hai.\n", target, i);
            flag = 1;
            break;
            
        }
    }
    
    // Agar number array me nahi mila
    if (flag==0) {
        printf("Number %d array ke andar nahi hai (alag hai).\n", target);
    }
    
    return 0;
}
