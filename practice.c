// conditional statment question
//  Find the absolute value of a number.
// #include <stdio.h>
// int main() {
//     int no , absolute_value;
//     printf("Enter an integer: ");
//     scanf("%d", &no);
//     if (no < 0) {            
//         absolute_value = -no;    // If the no is -ev, multiply it by -1 to make it +ev.
//     } else {
//         absolute_value = no;
//     }
//     printf("The absolute value is: %d\n", absolute_value);
//     return 0;
// }
//  Calculate income tax based on income
// #include <stdio.h>
// int main() {
//     double income; 
//     double tax = 0;
//     // User se input lena
//     printf("Enter your total annual income: ");
//     if (scanf("%lf", &income) != 1 || income < 0) {
//         printf("Error: Please enter a valid positive income amount.\n");
//         return 1; // Program ko exit karna agar input galat ho
//     }
//     // Cumulative Progressive Tax Slab Logic
//     if (income <= 300000) {
//         tax = 0;
//     } else if (income <= 700000) {
//         tax = (income - 300000) * 0.05;
//     } else if (income <= 1000000) {
//         tax = (400000 * 0.05) + ((income - 700000) * 0.10);
//     } else if (income <= 1200000) {
//         tax = (400000 * 0.05) + (300000 * 0.10) + ((income - 1000000) * 0.15);
//     } else if (income <= 1500000) {
//         tax = (400000 * 0.05) + (300000 * 0.10) + (200000 * 0.15) + ((income - 1200000) * 0.20);
//     } else {
//         tax = (400000 * 0.05) + (300000 * 0.10) + (200000 * 0.15) + (300000 * 0.20) + ((income - 1500000) * 0.30);
//     }
//     printf("\n--- Tax Calculation Summary ---\n");
//     printf("Total Annual Income: %.2f\n", income);
//     printf("Calculated Income Tax: %.2f\n", tax);
//     return 0;
// }
// write a program to i/p student data of students.
// #include<stdio.h>
// struct student{
//     char name[50];
//     int rollno;
//     float marks1;
//     float marks2;
//     float marks3;
//     float total; 
//     float percentage;
// };
// int main(){
//     int a;
//     printf(" how many times u want data ");
//     scanf("%d",&a);
//     struct student s[a];
//     for( int i=0; i<a; i++){
//     printf("Enter student name: ");
//     scanf("%49[^\n]",&s[i].name);
//     printf("Enter roll number: ");
//     scanf("%d", &s[i].rollno);
//     printf("Enter marks1: ");
//     scanf("%d", &s[i].marks1);
//     printf("Enter marks2: ");
//     scanf("%d", &s[i].marks2);
//     printf("Enter marks3: ");
//     scanf("%d", &s[i].marks3);
//     s[i].total = s[i].marks1 + s[i].marks2 + s[i].marks3;
//     s[i].percentage = s[i].total / 3.0; 
//     }
//     printf(" \nSTUDENT DETAILS\n ");
//     for( int i=0; i<a; i++){
//     printf("Name : %s\n",s[i].name);
//     printf("ROLL NO : %d\n",s[i].rollno);
//     printf("MARKS1 : %d\n",s[i].marks1);
//     printf("MARKS2 : %d\n",s[i].marks2);
//     printf("MARKS3 : %d\n",s[i].marks3);
//     printf("PERCENTAGE : %.2f\n",s[i].percentage);
//     printf("\n");
//     }
//     return 0;
// }
// print student data
// #include <stdio.h>

// struct Student {
//     char name[50];
//     int roll;
//     float m1, m2, m3;
//     float total;
//     float percentage;
// };

// int main() {
//     int n, i;

//     printf("Enter number of students: ");
//     scanf("%d", &n);

//     struct Student s[n];

//     /* Input */
//     for (i = 0; i < n; i++) {
//         printf("\nEnter details of student %d\n", i + 1);

//         printf("Name: ");
//         scanf(" %49[^\n]", s[i].name);   /* reads name with spaces */

//         printf("Roll number: ");
//         scanf("%d", &s[i].roll);

//         printf("Marks in subject 1: ");
//         scanf("%f", &s[i].m1);
//         printf("Marks in subject 2: ");
//         scanf("%f", &s[i].m2);
//         printf("Marks in subject 3: ");
//         scanf("%f", &s[i].m3);

//         s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
//         s[i].percentage = s[i].total / 3.0;   /* each subject out of 100 */
//     }

//     /* Output */
//     printf("\n%-15s %-6s %-6s %-6s %-6s %-8s %-10s\n",
//            "Name", "Roll", "M1", "M2", "M3", "Total", "Percentage");
//     printf("-----------------------------------------------------------------\n");

//     for (i = 0; i < n; i++) {
//         printf("%-15s %-6d %-6.1f %-6.1f %-6.1f %-8.1f %.2f%%\n",
//                s[i].name, s[i].roll, s[i].m1, s[i].m2, s[i].m3,
//                s[i].total, s[i].percentage);
//     }

//     return 0;
// }