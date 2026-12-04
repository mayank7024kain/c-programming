// pointer
// print the value of variable using pointer
// #include<stdio.h>
// int main(){
//     int a = 10;
//     int *p;
//     p=&a;
//     printf("%d\n",a);  // value of a
//     printf("%p\n",&a); // address of a
//     printf("%p\n",p);  // value of p
//     printf("%d",*p);   // value using pointer
//     return 0;
// }
// change the value of variable using pointer
// #include <stdio.h>
// int main()
// {
//     int a = 10;
//     int *p = &a;
//     printf("Before = %d\n", a);
//     *p = 50;
//     printf("After = %d\n", a);
//     return 0;
// }
// //swapping value of 2 variable using pointer
// #include<stdio.h>
// int main()
// {
//     int a=10,b=5,c=0;
//     int *p=&a;
//     int *d=&b;
//     printf("Before swapping:a=%d b=%d \n",a,b);
//     c=*p;
//     a=*d;
//     b=c;
//     printf("After Swapping:a=%d b=%d",a,b);
//     return 0;
// }
// print the input and square using pointer
// #include<stdio.h>
// int main(){
//     int a,sq;
//     int *p = &a;
//     printf(" enter no ");
//     scanf("%d",&a);
//     sq = *p**p;
//     printf(" square of no : %d",sq);
//     return 0;
// }
// print the average of an array element using pointer
// #include <stdio.h>
// int main()
// {
//     int arr[5] = {10, 20, 30, 40, 50};
//     int *p = arr;
//     int sum = 0;
//     float average;
//     for(int i = 0; i < 5; i++)
//     {
//         sum = sum + *(p + i);
//     }
//     average = sum / 5.0;
//     printf("Average = %.2f", average);
//     return 0;
// }
// make a function and find the smallest no using pointer
// #include<stdio.h>
// int min3(int *a, int *b, int *c){
//     int min = *a;
//     if( *b < min ){
//         min = *b;
//     }
//     if( *c < min ){
//         min = *c;
//     }
//     return min;
// }
// int main(){
//     int a = 3,b = 5,c = 6;
//     int result = min3(&a,&b,&c);
//     printf(" smallest = %d",result);
//     return 0;
// }
// 
// make a function and count even using pointer
// #include<stdio.h>
// int even3(int *a,int *b,int *c){
//     int even = 0;
//     if(*a % 2 == 0){
//         even++;
//     }
//     if(*b % 2 == 0){
//         even++;
//     }
//     if(*c % 2 == 0){
//         even++;
//     }
//     return even;
// }
// int main(){
//     int a=4,b=7,c=3;
//     int result = even3(&a,&b,&c);
//     printf(" count of even no %d",result);
//     return 0;
// }