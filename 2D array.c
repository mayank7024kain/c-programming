// 2D array
// print matrix
// #include<stdio.h>
// int main(){
//     int a[2][3],i,j;
//     printf(" enter no for matrix ");
//     for( i = 0; i<2; i++){
//         for( j = 0; j<3; j++){
//         scanf("%d",&a[i][j]);
//         }
//     }
//     for( i = 0; i<2; i++){
//         for( j = 0; j<3; j++){
//         printf("%d ",a[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }
// sum
// #include<stdio.h>
// int main(){
//     int a[2][3],i,j,sum=0;
//     printf(" enter no for matrix ");
//     for( i=0 ; i<2 ; i++){
//         for( j=0 ; j<3 ; j++){
//         scanf("%d",&a[i][j]);
//         sum = sum+a[i][j];
//         }
//     }
//     printf("%d",sum);
//     return 0;
// }
// odd and even count
// #include<stdio.h>
// int main(){
//     int a[3][3],even = 0,odd = 0;
//     printf(" enter no for matrix ");
//     for( int i=0; i<3; i++){
//         for( int j=0; j<3; j++){
//             scanf("%d",&a[i][j]);
//             if( a[i][j] % 2 == 0 ){
//                 even++;
//             }
//             else{
//                 odd++;
//             }
//         }
//     }
// printf(" count of even no : %d \n",even);
// printf(" count of odd no : %d \n",odd);
// return 0;
// }
// largest element in an array
//  #include<stdio.h>
// int main(){
//     int a[3][3],larg=0;
//     printf(" enter no for matrix ");
//     for( int i=0; i<3; i++){
//         for( int j=0; j<3; j++){
//             scanf("%d",&a[i][j]);
//         }
//     }
//     larg = a[0][0];
//     for( int i=0; i<3; i++){
//         for( int j=0; j<3; j++){
//             if( a[i][j] > larg ){
//                 larg = a[i][j];
//             }
//         }
//     }
//     printf(" largest element : %d", larg);
//     return 0;
// }
//  smallest element
// #include<stdio.h>
// int main(){
//     int a[3][3],smal=0;
//     printf(" enter no for matrix ");
//     for( int i=0; i<3; i++){
//         for( int j=0; j<3; j++){
//             scanf("%d",&a[i][j]);
//         }
//     }
//     smal = a[0][0];
//     for( int i=0; i<3; i++){
//         for( int j=0; j<3; j++){
//             if( a[i][j] < smal ){
//                 smal = a[i][j];
//             }
//         }
//     }
//     printf(" smallest element : %d", smal);
//     return 0;
// }
// input and sum of each rows
// #include<stdio.h>
// int main(){
//     int a[3][3],i,j,sum;
//     printf(" enter no for matrix ");
//     for( int i=0; i<3; i++){
//         for( int j=0; j<3; j++){
//             scanf("%d",&a[i][j]);
//         }
//     }
// for( int i = 0; i<3; i++){
//         sum= 0;
//         for( int j = 0; j<3; j++){
//         sum = sum + a[i][j];
//         }
//       printf(" sum of row %d = %d \n", i+1 ,sum);  
//     }
//     return 0;
// }
// input and sum of each column
// #include<stdio.h>
// int main(){
//     int a[3][3],i,j,sum = 0;
//     printf(" enter no for matrix ");
//     for( int i=0; i<3; i++){
//         for( int j=0; j<3; j++){
//             scanf("%d",&a[i][j]);
//         }
//     }
//     for( int j = 0; j<3; j++){
//         sum= 0;
//         for( int i = 0; i<3; i++){
//         sum = sum + a[i][j];
//         }
//       printf(" sum of column %d = %d \n", j+1 ,sum);  
//     }
//     return 0;
// }
// input 2 = 2*2 matrix and corresponding element and display the result 
// #include<stdio.h>
// int main(){
//     int a[2][2],b[2][2],i,j,c[2][2];
//     printf(" enter no for matrix1 ");
//     for( i=0; i<2; i++){
//         for( j=0; j<2; j++){
//             scanf("%d",&a[i][j]);
//         }
//     }
//     printf(" enter no for matrix2 ");
//     for( i=0; i<2; i++){
//         for( j=0; j<2; j++){
//             scanf("%d",&b[i][j]);
//         }
//     }
//     for( i=0; i<2; i++){
//         for( j=0; j<2; j++){
//     c[i][j] = a[i][j] + b[i][j];
//         }
//     }
//     for( i=0; i<2; i++){
//         for( j=0; j<2; j++){
//     printf("%d ",c[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }