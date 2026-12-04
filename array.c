// Q1 print 1 to 5
// #include<stdio.h>
// int main()
// {
//     int arr[5]={1,2,3,4,5};
//     for(int i = 0; i<5 ; i++){
//         printf("%d",arr[i]);
//     }
//     return 0;
// }
//  Q2 Write a C program to input and print elements of an array.
// #include<stdio.h>
// int main(){
//     int i, arr[5];
//     for( i = 0; i < 5;i++){ 
//         scanf("%d",&arr[i]);         
//     }                                
//     for( i = 0; i < 5;i++){           
//         printf("%d ",arr[i]);       
//     }
//     return 0;
//}
// Q3  Write a C program to find the sum of all elements in an array.
// #include<stdio.h>
//  int main(){
//      int i,sum=0, arr[5];
//      for( i = 0; i < 5;i++){
//         scanf("%d",&arr[i]);
//         sum += arr[i];                
//      }
//      printf("%d", sum);                                
//      return 0;
//     }
//  Q4 even and odd
// #include<stdio.h>
//  int main(){
//     int i,arr[5];
//     for( i = 0; i<5;i++){
//     scanf("%d",&arr[5]);
//     if( arr[5] % 2 == 0 && arr[5]!=0 ){
//         printf(" the element is even ");
//     }
//     else if(arr[5]==0){
//         printf(" no is zero ");
//     }
//     else{
//         printf(" element is odd ");
//     }
//     }                           
//      return 0;
// }
//  Q5 count of even and odd
// #include<stdio.h>
// int main()
// {
//     int arr [5],even=0,odd=0;
//     for(int i =0;i<5;i++)
//     {
//     scanf("%d",&arr[i]);
//     if(arr [i]%2==0 )
//     {
//         even++;   
//     }
//     else
//     {
//         odd++;
//     }
// }
//  printf("Total is odd : %d\n",odd);
//  printf("Total is EVEN : %d\n",even);
//     return 0;
// }
//  Q6 Write a C program to find the largest element in an array.
// #include<stdio.h>
// int main(){
//     int i,arr[5],larg=0;
//     for( i = 0; i<5 ; i++){
//         scanf("%d",&arr[i]);
//     }
//     larg = arr[0];
//     for( i=0;i<5;i++){
//         if(larg < arr[i]){
//             larg = arr[i];
//         }
//     }
//     printf(" largest no is %d",larg);
//     return 0;
// }
// Q7 Write a C program to find the smallest element in an array.
// #include<stdio.h>
// int main(){
//     int i,arr[5],smal=0;
//     for( i = 0; i<5 ; i++){
//         scanf("%d",&arr[i]);
//     }
//     smal = arr[0];
//     for( i=0;i<5;i++){
//         if(smal > arr[i]){
//             smal = arr[i];
//         }
//     }
//     printf(" smallest no is %d",smal);
//     return 0;
// }
// Q7 Write a C program to search an element in an array.
// #include<stdio.h>
// int main(){
// int arr[5],a,i;
// printf(" enter elements of an array : ");
// for( i = 0 ; i<5 ; i++){
//     scanf("%d", &arr[i]);
// }
//     printf("enter the value which is found in array:");
//     scanf("%d",&a);
//     for( i = 0 ; i<5 ; i++){
//         if(a == arr[i]){
//             break;
//         }
//     }
//     if(a == arr[i]){
//         printf(" element found");
//     }else{
//         printf("element not found");
//     }
// return 0;
// }
//  Q8 Write a C program to reverse an array.
// #include<stdio.h>
// int main(){
//     int arr[5],i;
//     printf(" enter an array : ");
//     for( i = 0; i<5; i++ ){
//         scanf("%d",&arr[i]);
//     }
//     printf(" reverse of an array are - ");
//     for( i = 4; i>=0; i-- ){
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }
// Q9 Write a C program to copy one array into another.
// #include<stdio.h>
// int main(){
//     int arr[5] = {1,2,3,4,5}, arr1[5];
//     for(int i=0;i<5;i++){
//         arr1[i]= arr[i];
//     }
//     for(int i=0;i<5;i++){
//         printf(" %d ", arr1[i]);
//     }
//     return 0;
// }
//   2D array
// Q10 print matrix without loop
// #include <stdio.h>
// int main() {
//     int matrix[3][3] = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };
//     printf("The elements of the 2D array are:\n");
//     printf("%d %d %d\n", matrix[0][0], matrix[0][1], matrix[0][2]);
//     printf("%d %d %d\n", matrix[1][0], matrix[1][1], matrix[1][2]);
//     printf("%d %d %d\n", matrix[2][0], matrix[2][1], matrix[2][2]);
//     return 0;
// }
// with loop
// #include <stdio.h>
// int main() {
//     int matrix[3][3] = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };
//     printf(" the elements of the 2D array are :\n");
//     for( int i = 0; i<3; i++){
//         for( int j = 0; j<3; j++){
//         printf("%d ", matrix[i][j]);
//         }
//         printf("\n"); 
//     }
//    return 0;
// }
// Q11 addition of two 2D arrays in c language without loops
// #include <stdio.h>
// int main() {
//     int matrix1[2][2] = { {1, 2}, {3, 4} };
//     int matrix2[2][2] = { {5, 6}, {7, 8}};
//     int result[2][2];
//     result[0][0] = matrix1[0][0] + matrix2[0][0];
//     result[0][1] = matrix1[0][1] + matrix2[0][1];
//     result[1][0] = matrix1[1][0] + matrix2[1][0];
//     result[1][1] = matrix1[1][1] + matrix2[1][1];
//     printf("The result of addition of two 2D arrays is:\n");
//     printf("%d %d\n", result[0][0], result[0][1]);
//     printf("%d %d\n", result[1][0], result[1][1]);
//     return 0;
// }
// with loop
// #include <stdio.h>
// int main() {
//     int i,j;
//     printf("Enter the value of row :");
//     scanf("%d",&i);
//     printf("Enter the value of coloun :");
//     scanf("%d",&j);
//     int matrix1[i][j];
//     int matrix2[i][j];
//     int sum[i][j];
//     printf("Enter the first matrix:");
//     for(int a=0;a<i;a++){
//         for(int b=0;b<j;b++){
//             scanf("%d",&matrix1[a][b]);
//         }
//     }
//     printf("Enter the second matrix:");
//     for(int a=0;a<i;a++){
//         for(int b=0;b<j;b++){
//             scanf("%d",&matrix2[a][b]);
//         }
//     }
//     for(int a=0;a<i;a++){
//         for(int b=0;b<j;b++){
//             sum[a][b]= matrix1[a][b]+matrix2[a][b];
//         }
//     }
//     printf("result of the matrix :\n");
//     for(int a=0;a<i;a++){
//         for(int b=0;b<j;b++){
//            printf("%d ",sum[a][b]) ;
//         }
//         printf("\n");
//     }
//     return 0;
// }