// #include<stdio.h>
// int main()
// {
//    float a,b;
//    char op;
//    printf("Enter the expression:");
//    scanf("%f %c %f",&a, &op, &b);
//    switch(op){
//        case '+': printf("The result of addition is %.2f",a+b);break;
//        case '*': printf("The result of multiplication is %.2f",a*b);break;
//        case '-': printf("The result of substraction is %.2f",a-b);break;
//        case '>': printf("The number a is greater than b:",a>b);break;
//        case '<': printf("The number a is smaller than b:",a<b);break;
//        case '/':
//        if(b!=0)
//        printf("The result of division is %.2f",a/b);
//        else
//        printf("Divided by zero");
//        break;
//        default:printf("Invalid operator");
//    }
//    return 0;
// }


// #include<stdio.h>
// #include<math.h>
// int main() {
//     int n, square, cube;
//     printf("enter a number:");
//     scanf("%d",&n);
//     square= n*n;
//     cube= n*n*n;
//     printf("square=%d\n",square);
//     printf("cube=%d",cube);
//     return 0;
    
// }



// #include<stdio.h>
// int main(){
//     int a=10, b=20;
//     printf("Addition=%d\n",a+b);
//     printf("Substraction=%d\n",a-b);
//     printf("Multiplication=%d\n",a*b);
//     printf("Division=%d\n",a/b);
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int n;
//     printf("Enter a number");
//     scanf("%d",&n);
//     if(n % 2==0)
//     printf("Number is even");
//     else
//     printf("Number is odd");
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int a=10, b=5;
//     printf("a>b= %d\n",a>b);
//     printf("a<b=%d\n",a<b);
//     printf("a==b=%d\n",a==b);
// printf("a!=b=%d\n",a!=b);
// printf("a>=b=%d\n",a>=b);
// printf("a<=b=%d\n",a<=b);
// return 0;
// }


// #include<stdio.h>
// int main() {
//     int n;
//     printf("Enter a number");
//        scanf("%d",&n);
//        if(n%2==0)
//        printf("Even number");
//        else
//        printf("Odd number"); 
// return 0;
// }



// #include<stdio.h>
// int main() {
//  int a=10, b=5;
//  printf("AND = %d\n",a>5 && b<10);
//     printf("OR = %d\n",a<5 || b<10);
//     printf("NOT = %d\n",!(a>5));
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int a=5;
//     printf("Initial value=%d\n",a);
//     printf("Pre increment =%d\n",++a);
//     printf("Post increment=%d\n",a++);
//     printf("After increment=%d\n",a);
//     printf("Pre decrement=%d\n",--a);
//     printf("Post decrement=%d\n",a--);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a,b;
//     scanf("%d %d", &a, &b);
//     if(b!=0)
//     printf("Remainder=%d",a%b);
//     else
//     printf("Division not allowed");
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int a, b, greater;
//     printf("Enter two numbers:");
//     scanf("%d %d", &a, &b);

//     greater=(a>b)? a:b;
//     printf("Greater number=%d",greater);
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int a,b,c, greatest;
//     printf("Enter the number");
//     scanf("%d %d %d",&a, &b, &c);
//     greatest= (a>b)?((a>c)?a:c):((b>c)? b:c);
//     printf("Greatest number=%d",greatest);
//     return 0;
// }

// #include<stdio.h>
// int main() {
//     float s1, s2, s3, s4, s5;
//     float average, total_marks, percentage;
//     printf("Enter a number:");
//     scanf("%f %f %f %f %f", &s1, &s2, &s3, &s4, &s5);
//     total_marks= (s1+s2+s3+s4+s5);
//     average= (s1+s2+s3+s4+s5)/5;
//     percentage= ((s1+s2+s3+s4+s5)/500)*100;
//     printf("total marks=%.2f\n",total_marks);
//     printf("average=%.2f\n",average);
//     printf("percentage=%.2f\n",percentage);
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     float celsius, fahrenheit, kelvin;
//     printf("Enter temperature:");
//     scanf("%f",&celsius);
//     fahrenheit= (celsius * 9/5) + 32;
//     kelvin= (celsius + 273);
//     printf("Temperature in fahrenheit=%.2f\n",fahrenheit);
//     printf("Temperature in kelvin=%.2f\n",kelvin);
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int a,b,temp;
//     printf("Enter a number");
//     scanf("%d %d", &a, &b);
//     temp=a;
//     a=b;
//     b=temp;
//     printf("a=%d, b=%d", a,b);
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int hours, minutes, seconds, remainingseconds;
//     printf("Enter the seconds:");
//     scanf("%d",&seconds);
//     hours=seconds/3600;
//     seconds=seconds%3600;

//     minutes=seconds/60;
//     remainingseconds=seconds%60;

//     printf("Hours=%d\n",hours);
//     printf("minutes=%d\n",minutes);
//     printf("seconds=%d\n",remainingseconds);
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int p,r,t,si,amount;
//     scanf("%d %d %d", &p, &r, &t);
//     si= (p*r*t)/100;
//     amount= p+si;
//     printf("SI=%d\n",si);
//     printf("Amount=%d\n",amount);
//     return 0;
// }


// #include<stdio.h>
// #include<math.h>
// int main() {
//     float a,b,c,result;
// printf("Enter the expression:");
// scanf("%f %f %f", &a, &b, &c);
// result= (a*a) + (b*b)/c +1;
// printf("result=%.2f",result);
// return 0;
// }



// #include<stdio.h>
// int main() {
//     int a=10,b=5;
//     printf("Addition of two numbers=%d\n",a+b);
//     printf("Substraction of two numbers=%d\n",a-b);
//     printf("Multiplication of two numbers=%d\n",a*b);
//     printf("quotient of two numbers=%d\n",a/b);
//     printf("Remainder of two numbers=%d\n",a%b);
//     return 0;
// }



// #include<stdio.h>
// int main() {
//     int length,breadth,area,perimeter;
//     scanf("%d %d", &length, &breadth);
//     area= (length*breadth);
//     perimeter= 2*(length+breadth);
//     printf("Area=%d\n",area);
//     printf("Perimeter=%d\n",perimeter);
//     return 0;
// }



// #include<stdio.h> // header file
// int main() // main function
// {
//     // variable declarations
//     int age;
//     float marks;
//     // input statements
//     printf("Enter your age");
//     scanf("%d", &age);

//     printf("Enter your marks");
//     scanf("%f",&marks);
//     //output statements
//     printf("Age=%d\n",age);
//     printf("Marks=%.2f\n",marks);
//     return 0; // return statements

// }


// #include<stdio.h>
// int main() {
//     int a,b,c, greatest;
//     printf("Enter the numbers:");
//     scanf("%d %d %d",&a, &b, &c);
//     greatest=(a>b)?((a>c)?a:c):((b>c)?b:c);
//     printf("Greatest=%d",greatest);
//     return 0;
// }


// #include<stdio.h>
// int main() {
//    int minutes,hours,days,remainingminutes;
//    scanf("%d", &minutes);

//    days=minutes/1440;
//    hours=(minutes%1440)/60;
//    remainingminutes=minutes%60;
//    printf("hours=%d\n, days=%d, minutes=%d",hours, days, remainingminutes);
//       return 0;
// }



// #include<stdio.h>
// int main() {
//    float price1, price2, price3;
//    int quantity1, quantity2, quantity3;
//    float totalcost, discount, finalbill;

//    printf("Enter the price and quantity of product 1:");
//    scanf("%f %d", &price1, &quantity1);

//    printf("Enter the price and quantity of product 2:");
//    scanf("%f %d", &price2, &quantity2);

//    printf("Enter the price and quantity of product 3:");
//    scanf("%f %d", &price3, &quantity3);

//    totalcost=(price1 * quantity1)+ (price2 * quantity2) + (price3 * quantity3);
//    discount= totalcost * 10/100;
//    finalbill=totalcost-discount;

//    printf("Total cost=%.2f\n",totalcost);
//    printf("discount=%.2f\n",discount);
//    printf("Finalbill=%.2f\n",finalbill);
//    return 0;
// }


// #include<stdio.h>
// #include<math.h>
// int main() {
//    float x1,y1,x2,y2,distance;
//    printf("Enter x1 and y1:");
//    scanf("%f %f",&x1, &y1);
// printf("Enter x2 and y2:");
//    scanf("%f %f",&x2, &y2);

// distance= sqrt(pow(x2-x1,2)+pow(y2-y1,2));
// printf("Distance=%.2f\n",distance);

// return 0;
// }


// #include<stdio.h>
// int main() {
//    int marks, attendance, assignments;
//    scanf("%d %d %d", &marks, &attendance, &assignments);
//    (marks>=60 && attendance>=75 && assignments>=5)
//    ?printf("Eligible")
//    :printf("Not eligible");
//    return 0;
// }


// #include<stdio.h>
// int main () {
//    int a,b,c,d,e,ks,ys;
//    scanf("%d %d %d %d %d",&a, &b, &c, &d, &e);
//    ks= a + b * c/d -e;
//    ys=(a + b) * c/(d -e);
//    printf("%d\n",ks);
//    printf("%d",ys);
//    return 0;
// }


// #include<stdio.h>
// int main() {
//    int a,b;
//    scanf("%d %d", &a, &b);
//    a=a^b;
//    b=a^b;
//    a=a^b;
//    printf("a=%d\n",a);
//    printf("b=%d\n",b);
//    return 0;
// }


// #include<stdio.h>
// int main() {
//    int a,b,c,d,code;
//    scanf("%d %d %d %d", &a, &b, &c, &d);
//    code= a*1000 + b*100 + c*10 + d;
//    printf("%d\n",code);
//    return 0;
// }


// #include<stdio.h>
// int main() {
//    int a,b;
//    scanf("%d %d", &a, &b);
//    if((a^b)==0)
//    printf("Equal");
//    else
//    printf("Not equal");
//    return 0;
// }


// #include<stdio.h>
// int main () {
//    int num;
//    scanf("%d",&num);
// int rev=(num%10)*1000
//         +((num/10)%10)*100
//         +((num/100)%10)*10
//         +(num/1000);
//    printf("%d",rev);
//    return 0;
// }



// #include<stdio.h>
// int main() {
//    int n,square,cube;
//    scanf("%d",&n);
//    square= n*n;
//    cube= n*n*n;
//    printf("square=%d\n",square);
//    printf("cube=%d\n",cube);
//    return 0;
// }


// #include<stdio.h>
// #include<math.h>
// int main() {
// int a,square;
// scanf("%d", &a);
// square=sqrt(a);
// printf("Square root=%d",square);
// return 0;
// }


// #include<stdio.h>
// int main() {
//     char x;
//     scanf("%c",&x);
//     if(x>='A'&& x<='Z'){
//         printf("Uppercase");
//     }
//     else if(x>='a' && x<='z'){
//         printf("Lowercase");
//     }
//     else if(x>='0' && x<='9'){
//         printf("Digit");
//     }
//     else
//     printf("Special character");
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int id;
//     char initial;
//     double bs,bp;
//     scanf("%d %c %lf %lf",&id, &initial, &bs, &bp);
//     double bonus = (bs*bp)/100;
//     double fs = bs+bonus;

//     printf("%d\n",id);
//     printf("%c\n",initial);
//     printf("%.2lf",bs);
//     printf("%.2lf",bp);
// return 0;
// }


// #include<stdio.h>
// int main() {
//     float s1,s2,s3,s4,s5,average,percentage;
//     int total_marks;
//     scanf("%f %f %f %f %f",&s1, &s2, &s3, &s4, &s5);
//     total_marks= (s1+s2+s3+s4+s5);
//     average= (s1+s2+s3+s4+s5)/5;
//     percentage=((s1+s2+s3+s4+s5)/500)*100;
//     printf("%d\n",total_marks);
//     printf("%.2f\n",average);
//     printf("%.2f\n",percentage);

//     if(s1>=40 && s2>=40 && s3>=40 && s4>=40 && s5>=40)
//     printf("Pass\n");
//     else
//     printf("Fail\n");
// return 0;
// }


// #include<stdio.h>
// int main() {
//     int previous, current, units;
//     float energy,maintainance=150;
//     float duty,total;

//     scanf("%d",&previous);
//     scanf("%d",&current);

//     units=current-previous;
//     energy= units*6.50;
//     duty= energy*0.05;
//     total= energy+maintainance+duty;

//     printf("Unit consumed=%d\n",units);
//         printf("Energy charges=%.2f\n,energy");
//     printf("duty=%.2f\n",duty);
//         printf("Maintainance charges=%.2f\n",maintainance);
//             printf("Total bill=%.2f\n",total);
// return 0;
// }


// #include<stdio.h>
// int main() {
//     int total,hours,minutes,seconds;
//     scanf("%d",&total);
//     hours=total/3600;
//     minutes=(total%3600)/60;
//     seconds= total%60;
//     printf("hours = %d\n",hours);
//     printf("minutes = %d\n",minutes);
//     printf("seconds = %d\n",seconds);
//     return 0;
// }


// #include<stdio.h>
// int main() {
// float percentage,income,attendance;
// float tuition=120000;
// float scholarshipPercent;
// float scholarshipAmount,remaining;

// scholarshipPercent=(percentage>=85 && income<=300000 && attendance>=75)?50:(percentage>=75 && income<=500000 && attendance>=75)?25:0;
// scholarshipAmount= tuition*scholarshipPercent /100;
// remaining= tuition-scholarshipAmount;

// printf("Scholarship percentage=%.0f%%\n",scholarshipPercent);
// printf("Tuition fee =%.2f\n",tuition);
// printf("Scholarship Amount=%.2f\n",scholarshipAmount);
// printf("Remaining tuition fee=%.2f\n",remaining);
// return 0;
// }


