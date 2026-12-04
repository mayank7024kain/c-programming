// #include<stdio.h>
// void display(int n){
//     if(n>5)
//     return;
//     printf("%d\n",n);
//     display(n+1);
// }
// int main(){
//     display(1);
//     return 0;
// }
// direct recursion 
// #include<stdio.h>
// void show(int n){
//      if(n == 0) 
//      return;
//      printf("%d\n",n);
//      show(n - 1);
//  }    
//  int main(){
//  show(5);
//  return 0;
// }
// indirect recursion
// #include <stdio.h>
// void fun2(int n);
// void fun1(int n)
// {
//     if(n <= 0)
//         return;
//     printf("%d\n", n);
//     fun2(n - 1);
// }
// void fun2(int n)
// {
//     if(n <= 0)
//         return;
//     printf("%d\n", n);
//     fun1(n - 1);
// }
// int main()
// {
//     fun1(5);
//     return 0;
// }
// tail recursion
// #include <stdio.h>
// void display(int n)
// {
//     if(n == 0)
//         return;
//     printf("%d\n", n);
//     display(n - 1);
// }
// int main()
// {
//     display(5);
//     return 0;
// }
// head recursion
// #include <stdio.h>
// void display(int n)
// {
//     if(n == 0)
//     return;
//     display(n - 1);      
//     printf("%d\n", n);    // it prints 1 to 5 because it starts from last to first 
// }
// int main()
// {
//     display(5);
//     return 0;
// }
// tree recursion = 1 or more recursive function or multiple recursive call
// #include <stdio.h>
// void fun(int n)
// {
//     if(n == 0)
//     return;
//     printf("%d\n", n);
//     fun(n - 1);    // calling
//     fun(n - 1);    // calling
// }
// int main()
// {
//     fun(3);
//     return 0;
// }
// fibonaaci series
// #include <stdio.h>
// int fibonacci(int n)
// {
//    if(n == 0)
//    return 0;
//    if(n == 1)
//    return 1;
//    return fibonacci(n - 1) + fibonacci(n - 2);
// }
// int main()
// {
//     int i;
//     for(i = 0; i < 8; i++)
//     {
//         printf("%d ", fibonacci(i));
//     }
//     return 0;
// }
// Reverse the no, using recursion
// #include <stdio.h>
// void reverse(int n)
// {
//     if(n == 0)
//      return;
//     printf("%d", n % 10);
//     reverse(n / 10);
// }
// int main()
// {
//     int n = 12345;
//     reverse(n);
//     return 0;
// }
// Calculating 2 raised to power 4 using recursion
// #include <stdio.h>
// int power(int base, int exp)
// {
//     if(exp == 0)
//         return 1;
//     return base * power(base, exp - 1);
// }
// int main()
// {
//     printf("Answer = %d", power(2, 4));
//     return 0;
// }
// Find the sum of first 5 natural no, using recursion
// #include <stdio.h>
// int sum(int n)
// {
//     if(n == 0)
//     return 0;
//     return n + sum(n - 1);
// }
// int main()
// {
//     printf("Sum = %d", sum(5));
//     return 0;
// }



// #include <stdio.h>
// int main() {  
// FILE *fp;
// fp = fopen("student.txt", "w");
// if(fp == NULL)  
// { 
//    printf("File not opened"); 
//    return 1;
// }
//  fprintf(fp, "Hello Students");
//  fclose(fp);   
//  printf("Data written successfully");
//  return 0;
//  }