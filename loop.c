// loops
// while loop
// syntax :-
// intialization
// while(condition){
//     statement;
//     increment/decrement;
// }
// Questions
// write a prog to print series from 1 to 10
// #include<stdio.h>
// int main(){
//     int a;
//     a = 1;
//     while(a<=10){
//         printf("%d\n",a);
//         a++;
//     }
//     return 0;
// }
// write a prog to print a series from 10 to 1.
// #include<stdio.h>
// int main(){
//     int a;
//     a = 10;
//     while(a>=1){
//         printf("%d\n",a);
//         a--;
//     }
//     return 0;
// }
// write a prog to print the square of 1 to 10.
// #include<stdio.h>
// int main(){
//     int a = 1;
//     while(a<=10){
//         printf("%d = %d\n",a,a*a);
//         a++;
//     }
//     return 0;
// }
// write a prog to print the series like 2,4,6,8...upto 20.
// #include<stdio.h>
// int main(){
//     int a = 2;
//     while(a<=20){
//         printf(" %d",a);
//         a=a+2;
//     }
//     return 0;
// }
// write a prog to print odd no b/w 1 to 50.
// #include<stdio.h>
// int main(){
//     int a = 1;
//     while(a<=50){
//         if(a%2 != 0){
//         printf("%d\n",a);
//         }
//         a++;
//     }
//   return 0;
// }
// write a prog to print the table of given no.
// #include<stdio.h>
// int main(){
//     int a = 1,b = 0;
//     printf(" enter no ");
//     scanf("%d",&b);
//     while(a<=10){
//        printf("%d\n",b*a);
//        a++;
//     }
//     return 0;
// }
// write a prog to print sum of 1 to 10.
// #include<stdio.h>
// int main(){
//     int a=1,b=0;
//     while(a <= 10){
//         b = b+a;
//         a++;
//     }
//     printf(" sum of 1 to 10 is %d",b);
//     return 0;
// }
// write a prog to print the product of 1 to 5.
// #include<stdio.h>
// int main(){
//     int a = 1, b =1;
//     while(a<=5){
//         b = b*a;
//         a++;
//     }
//     printf(" product of 1 to 5 is %d ",b);
//     return 0;
// }
// write a prog to print the reverse of given no.
// #include<stdio.h>
// int main(){
//     int a=0,b=0;
//     printf(" enter no ");
//     scanf("%d",&a);
//     while(a!=0){
//         b = a%10;
//         printf("%d",b);
//         a = a/10;
//     }
//     return 0;
// }
// Trace (for a = 425):
// a = 425
// ① b = 425%10 = 5 a = 425/10 = 42
// ② b = 42%10 = 2 a = 42/10 = 4
// ③ b = 4%10 = 4 a = 4/10 = 0
// Output : 5 2 4 (reverse of 425)
// W.A.P. to print the cube of numbers from 1 to 30
/*#include<stdio.h>
int main(){
    int a = 1;
    while(a<=30){
      printf("%d = %d\n",a,a*a*a);
      a++;
    }
    return 0;
}*/
// W.A.P. to print the sum of even numbers from 1 to 30.
/*#include<stdio.h>
int main(){
    int a=1,b=0;
    while(a<=30){
        if(a%2 == 0){
            b=b+a;
        }
        a++;
    }
    printf(" sum of even no %d",b);
    return 0;
}*/
// W.A.P. to print a series from a given number up to another given number.
/*#include<stdio.h>
int main(){
    int a,b;
    printf("enter 1no. of series ");
    scanf("%d",&a);
    printf("enter lastno. of series ");
    scanf("%d",&b);
    while(a<=b){
        printf(" %d",a);
        a++;
    }
    return 0;
}*/
// W.A.P. to print the factorial of a given number (e.g. 5! = 120)
/*#include<stdio.h>
int main(){
    int a,b=1,c=1;
    printf(" enter no ");
    scanf("%d",&a);
    while(a>=b){
        c=c*b;
        b++;
    }
    printf("factorial is %d",c);
    return 0;
}*/
// W.A.P. to check whether a given number is a palindrome or not.
/*#include<stdio.h>
int main(){
    int a,b=0,c=0,d=0;
    printf(" enter no ");
    scanf("%d",&a);
    d=a;
    while(a!=0){
       b = a%10;
       c = (c*10)+b;
       a = a/10;
    }
       if( c==d ){
        printf(" no is palindrome ");
       }
       else{
        printf(" not a palindrome ");
       }
    return 0;
}*/
// W.A.P. to check whether a given number is a prime number or not.
/*#include<stdio.h>
int main(){
    int a,b=2,c=0;
    printf(" enter no ");
    scanf("%d",&a);
    while(b<a){
        if(a%b == 0){
            c=1;
            break;
        }
        b++;
    }
    if(c == 1 || a<=1){
        printf("not a prime no");
    }
    else{
        printf("prime no");
    }
    return 0;
}*/
// W.A.P. to check whether a given number is an Armstrong number or not (e.g. 153 = 1³ + 5³ + 3³)
/*#include<stdio.h>
int main(){
    int a,b=0,c=0,d=0;
    printf("enter no ");
    scanf("%d",&a);
    d=a;
    while(a!=0){
        b = a%10;
        c = c+(b*b*b);
        a = a/10;
    }
    if( c==d ){
        printf(" armstrong no ");
    }
    else{
        printf(" not a armstrong no");
    }
    return 0;
}*/
// write a program to print the fibonaaci series
/*#include<stdio.h>
int main(){
    int a,b=1,c=0,d=0,e=1;
    printf(" enter the no. of times u want to print the series\n");
    scanf("%d",&a);
    printf("%d\t%d",d,e);
    while(b<=a-2){
        c=d+e;
        printf("\t%d",c);
        d=e;
        e=c;
        b++;
    }
    return 0;
}
// write a prog to find the sum of the series 1^1 + 2^2 + 3^3.....n^n upto a given no.
/*#include<stdio.h>
#include<math.h>
int main(){
    int a,b;
    long c=0;
    printf(" enter no : ");
    scanf(" %d",&a);
    b=1;
    while(b<=a){
        c=c+pow(b,b);
        b++;
    }
    printf("the answer is : %d",c);
    return 0;
}*/
// write a prog to find the sum of the series 2^1 + 2^2 + 2^3.....n^n upto a given no.
/*#include<stdio.h>
#include<math.h>
int main(){
    int a,b;
    long c=0;
    printf(" enter no : ");
    scanf(" %d",&a);
    b=1;
    while(b<=a){
        c=c+pow(2,b);
        b++;
    }
    printf("the answer is : %d",c);
    return 0;
}*/
// write a prog to take two no from user(source and destination)
// [1] if a is greater than b then it will start from b to a (ascending order).
// [2] if b is greater than a then it will start from b to a (descending order).
/*#include<stdio.h>
int main(){
    int a,b=0,c=0;
    printf(" enter source : ");
    scanf("%d",&a);
    printf(" enter destination : ");
    scanf("%d",&b);
    if(a>b){
        c=b;
        while(c<=a){
            printf("\n%d",c);
            c++;
        }
    }
    else if(b>a){
        c=b;
        while(c>=a){
            printf("\n%d",c);
            c--;
        }
    }
    else{
        printf(" both are same no %d",a);
    }
    return 0;
}*/
// write a prog to count number of i/p no.
/*#include<stdio.h>
int main(){
    int n,r = 0,c = 0;
    printf(" enter a number : ");
    scanf("%d",&n);
    while(n!=0){
    r = n%10;
    n = n/10;
    c++;
    }
    printf(" count number : %d",c);
    return 0;
}*/
/* for loop 
 syntax
 for(intialize; condition; incr/decr ){
      statment;
}
Questions 
Write a program to find sum of digits.*/
/*#include <stdio.h>
int main() {
    int n, r, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (; n != 0; n = n / 10) {
        r = n % 10;      // Extract the last digit
        sum = sum + r;   // Add it to sum
    }
    printf("Sum of digits: %d\n", sum);
    return 0;
}*/
// Write a program to find largest digit in a number.
/*#include <stdio.h>
int main() {
    int n, dig, larg = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) {
        n = -n;    // Handle negative numbers by converting to positive
    }
    for (; n > 0; n = n / 10) {
        dig = n % 10;         // Extract each digit and compare it with the current largest
        if (dig > larg) {
            larg = dig;
        }
    }
    printf("Largest digit: %d\n", larg);
    return 0;
}*/
// Write a program to find smallest digit in a number.
/*#include <stdio.h>
int main() {
    int n, dig,smal;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) {
        n = -n;    // Handle negative numbers by converting to positive
    }
    for (; n > 0; n = n / 10) {
        dig = n % 10;         // Extract each digit and compare it with the current smallest
        if (dig < smal) {
            smal = dig;
        }
    }
    printf("smallest digit: %d\n", smal);
    return 0;
}*/
// nested loop
// Write a program to print all prime numbers from 1 to 100.
/*#include <stdio.h>
int main() {
    int i, j, count;
    for (i = 1; i <= 100; i++) {
        count = 0; // Har naye number ke liye count 0 se shuru hoga
        // 1 se lekar us number tak sabse divide karke dekhenge
        for (j = 1; j <= i; j++) {
            if (i % j == 0) {
                count++; // Jitni baar divide hoga, count badhega
            }
        }
        // Prime number sirf 2 baar divide hota hai (1 se aur khud se)
        if (count == 2) {
            printf("%d ", i);
        }
    }
    return 0;
}*/
//  Write a program to find sum of Fibonacci series.
/*#include<stdio.h>
int main(){
    int a,c=0,d=0,e=1,sum=0;
    printf("enter how many no u want in series ");
    scanf("%d",&a);
    printf("%d\t%d",d,e);
    sum = d+e;
    for(int b=1; b<=a-2 ; b++){
        c = d+e;
        printf("\t%d",c);
        sum = sum + c;
        d=e;
        e=c;
    }
    printf("\n sum of series : %d",sum);
    return 0;
}*/
// Write a program to check perfect number.
/*#include <stdio.h>
int main() {
    int num, i, sum = 0;      // ex:- 6 divisor 1,2,3 annd there sum is 6 so it is a perfect no.
    printf("Enter a positive integer: ");
    scanf("%d", &num);
    for (i = 1; i <= num / 2; i++) {  // Loop to find proper divisors and add them
        if (num % i == 0) {
            sum = sum + i;
        }
    }
    if (sum == num && num > 0) {    // Check if the sum of divisors equals the original number
        printf("%d is a Perfect Number.\n", num);  
    } else {
        printf("%d is not a Perfect Number.\n", num);
    }
    return 0;
}*/
// Write a program to find HCF of two numbers.
/*#include <stdio.h>
int main() {
    int num1, num2, hcf;
    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    for ( int i = 1; i <= num1 && i <= num2; ++i) {
        if (num1 % i == 0 && num2 % i == 0) {
            hcf = i;
        }
    }
    printf("HCF of %d and %d is %d\n", num1, num2, hcf);
    return 0;
}*/
// Write a program to find LCM of two numbers.
// #include <stdio.h>
// int main() {
//     int num1, num2, max;
//     printf("Enter two positive integers: ");
//     scanf("%d %d", &num1, &num2);
//     max = (num1 > num2) ? num1 : num2;
//     while (1) {
//         if (max % num1 == 0 && max % num2 == 0) {
//             printf("LCM of %d and %d is %d\n", num1, num2, max);
//             break;
//         }
//         ++max;
//     }
//     return 0;
// }
//  Write a program to calculate power of a number using loop.
/*#include <stdio.h>
int main() {
    int base, exp, i;
    long long result = 1;
    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);

    for (i = 1; i <= exp; ++i) {
        result *= base;
    }

    printf("%d^%d = %lld\n", base, exp, result);
    return 0;
}
//Write a program to print square series.
#include <stdio.h>

int main() {
    int n, i;
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    for (i = 1; i <= n; ++i) {
        printf("%d ", i * i);
    }
    printf("\n");
    return 0;
}
// Write a program to print cube series.
#include <stdio.h>

int main() {
    int n, i;
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    for (i = 1; i <= n; ++i) {
        printf("%d ", i * i * i);
    }
    printf("\n");
    return 0;
}*/
/*do while loop
syntax
initialization;
do{
   printf();
   incr/decr;
}while(condition);*/
// Problem 32: Write a program to create menu driven calculator using loop.
// c
// #include <stdio.h>

// int main() {
//     int choice;
//     double a, b;

//     do {
//         printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\n");
//         printf("Enter your choice: ");
//         scanf("%d", &choice);

//         if (choice >= 1 && choice <= 4) {
//             printf("Enter two numbers: ");
//             scanf("%lf %lf", &a, &b);
//         }

//         switch (choice) {
//             case 1: printf("Result = %.2lf\n", a + b); break;
//             case 2: printf("Result = %.2lf\n", a - b); break;
//             case 3: printf("Result = %.2lf\n", a * b); break;
//             case 4:
//                 if (b != 0) printf("Result = %.2lf\n", a / b);
//                 else printf("Error: Division by zero\n");
//                 break;
//             case 5: printf("Exiting calculator...\n"); break;
//             default: printf("Invalid choice!\n");
//         }
//     } while (choice != 5);

//     return 0;
// }
// Use code with caution.
// Problem 33: Write a program to make ATM system using do while loop.
// c
// #include <stdio.h>

// int main() {
//     int choice;
//     float balance = 1000.0, amount;

//     do {
//         printf("\n--- ATM Menu ---\n");
//         printf("1. Check Balance\n2. Deposit\n3. Withdraw\n4. Exit\n");
//         printf("Enter choice: ");
//         scanf("%d", &choice);

//         switch (choice) {
//             case 1:
//                 printf("Current Balance: %.2f\n", balance);
//                 break;
//             case 2:
//                 printf("Enter deposit amount: ");
//                 scanf("%f", &amount);
//                 if (amount > 0) {
//                     balance += amount;
//                     printf("Deposited successfully.\n");
//                 }
//                 break;
//             case 3:
//                 printf("Enter withdrawal amount: ");
//                 scanf("%f", &amount);
//                 if (amount > 0 && amount <= balance) {
//                     balance -= amount;
//                     printf("Please collect your cash.\n");
//                 } else {
//                     printf("Insufficient balance or invalid amount.\n");
//                 }
//                 break;
//             case 4:
//                 printf("Thank you for using the ATM.\n");
//                 break;
//             default:
//                 printf("Invalid option.\n");
//         }
//     } while (choice != 4);

//     return 0;
// }
// Use code with caution.
// Problem 34: Write a program to create login system with 3 attempts.
#include <stdio.h>
#include <string.h>

int main() {
    char username[20], password[20];
    int attempts = 3;

    while (attempts > 0) {
        printf("Enter username: ");
        scanf("%s", username);
        printf("Enter password: ");
        scanf("%s", password);

        if (strcmp(username, "admin") == 0 && strcmp(password, "1234") == 0) {
            printf("Login successful!\n");
            return 0;
        } else {
            attempts--;
            printf("Invalid credentials. Attempts remaining: %d\n", attempts);
        }
    }

    printf("Account locked due to too many failed attempts.\n");
    return 0;
}