// syntax
// switch(variable){
//     case value:
//     break;
//     case value:
//     break;
//     .
//     .
//     default:
//     break;
// }
// W.A.P to print name of week day for a respective number.
// #include<stdio.h>
// int main(){
//     int a;
//     printf(" enter a no : ");
//     scanf("%d",&a);
//     switch(a){
//         case 1 :
//         printf(" sunday ");
//         break;
//         case 2 :
//         printf(" Monday ");
//         break;
//         case 3 :
//         printf(" Tuesday ");
//         break;
//         case 4 :
//         printf(" Wednesday ");
//         break;
//         case 5 :
//         printf(" Thursday ");
//         break;
//         case 6 :
//         printf(" Friday ");
//         break;
//         case 7 :
//         printf(" Saturday ");
//         break;
//         default :
//         printf(" invalid no ");
//         break;
//     }
//     return 0;
// }
// W.A.P to print name of month for a respective number.
// #include<stdio.h>
// int main(){
//     int a;
//     printf(" enter a no : ");
//     scanf("%d",&a);
//     switch(a){
//         case 1 :
//         printf(" January ");
//         break;
//         case 2 :
//         printf(" February ");
//         break;
//         case 3 :
//         printf(" March ");
//         break;
//         case 4 :
//         printf(" April ");
//         break;
//         case 5 :
//         printf(" May ");
//         break;
//         case 6 :
//         printf(" June ");
//         break;
//         case 7 :
//         printf(" July ");
//         break;
//         case 8 :
//         printf(" August ");
//         break;
//         case 9 :
//         printf(" September ");
//         break;
//         case 10 :
//         printf(" October ");
//         break;
//         case 11 :
//         printf(" November ");
//         break;
//         case 12 :
//         printf(" December ");
//         break;
//         default :
//         printf(" invalid no ");
//         break;
//     }
//     return 0;
// }
// Create a calculator using switch case (+, -, *, /).
// #include<stdio.h>
// int main(){
//     char op;
//     float a,b,result;
//     printf(" enter the value of a and b : ");
//     scanf("%f %f",&a,&b);
//     printf(" enter operator : ");
//     scanf(" %c",&op);
//     switch(op){
//         case '+':
//         result = a+b;
//         printf(" the result is %.2f\n",result);
//         break;
//         case '-':
//         result = a-b;
//         printf(" the result is %.2f\n",result);
//         break;
//         case '*':
//         result = a*b;
//         printf(" the result is %.2f\n",result);
//         break;
//         case '/':
//         if(b == 0){
//             printf(" enter another no for b");
//         }
//         else{
//             result = a/b;
//             printf(" the result is %.2f\n",result);
//         }
//         break;
//         default :
//         printf(" enter valid no\n ");
//         break;
//     }
//    return 0;
// }
// Find whether a character is a vowel or consonant using switch case.
// #include <stdio.h>
// int main() {
//     char ch;
//     printf("Enter any character: ");
//     scanf("%c", &ch);
//     switch(ch) {                // Switch case to check for vowels
//     // Lowercase vowels
//     case 'a':
//     case 'e': 
//     case 'i':
//     case 'o':
//     case 'u':
//     // Uppercase vowels
//     case 'A':
//     case 'E':
//     case 'I':
//     case 'O':
//     case 'U':
//         printf("%c is a vowel.\n", ch);
//         break;
//         default:             // Check if it is a valid alphabet letter
//         if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
//         printf("%c is a consonant.\n", ch);
//         } else {
//             printf("%c is not an alphabet letter.\n", ch);
//         }
//     }
//     return 0;
// }
// 
// Display the number of days in a month using switch case.
// #include <stdio.h>
// int main() {
//     int month;
//     // Prompt the user for input
//     printf("Enter month number (1-12): ");
//     scanf("%d", &month);
//     switch (month) {
//         // Months with 31 days
//         case 1:  // January
//         case 3:  // March
//         case 5:  // May
//         case 7:  // July
//         case 8:  // August
//         case 10: // October
//         case 12: // December
//         printf("31 days\n");
//         break;
//         // Months with 30 days
//         case 4:  // April
//         case 6:  // June
//         case 9:  // September
//         case 11: // November
//         printf("30 days\n");
//         break;
//         // February (non-leap year / standard general output)
//         case 2:
//             printf("28 or 29 days (depending on leap year)\n");
//             break;
//         // Default case for invalid input
//         default:
//             printf("Invalid input! Please enter a month number between 1 and 12.\n");
//     }
//     return 0;
// }
//  Convert a grade (A, B, C, D, F) into remarks
// #include <stdio.h>
// int main() {
//     char grade;
//     printf("Enter your grade (A, B, C, D, F): ");
//     scanf(" %c", &grade);
//     switch (grade) {
//     case 'A':
//     case 'a':
//     printf("Remark: Excellent\n");
//     break;
//     case 'B':
//     case 'b':
//         printf("Remark: Very Good\n");
//         break;
//         case 'C':
//         case 'c':
//             printf("Remark: Good\n");
//             break;
//         case 'D':
//         case 'd':
//             printf("Remark: Pass\n");
//             break;
//         case 'F':
//         case 'f':
//             printf("Remark: Fail\n");
//             break;
//         default:
//         printf("Invalid grade entered!\n");
// }
//     return 0;
// }
// Create a menu-driven arithmetic program
// #include <stdio.h>
// int main() {
//     int choice;
//     double num1, num2, result;
//     printf("=== Arithmetic Calculator Menu ===\n");
//     printf("1. Addition (+)\n");
//     printf("2. Subtraction (-)\n");
//     printf("3. Multiplication (*)\n");
//     printf("4. Division (/)\n");
//     printf("Enter your choice (1-4): ");
//     scanf("%d", &choice);
//     printf("Enter two numbers: ");
//     scanf("%lf %lf", &num1, &num2);
//     switch (choice) {
//         case 1:
//             result = num1 + num2;
//             printf("Result: %.2f + %.2f = %.2f\n", num1, num2, result);
//             break;
//         case 2:
//             result = num1 - num2;
//             printf("Result: %.2f - %.2f = %.2f\n", num1, num2, result);
//             break;
//         case 3:
//             result = num1 * num2;
//             printf("Result: %.2f * %.2f = %.2f\n", num1, num2, result);
//             break;
//         case 4:
//             if (num2 == 0) {
//                 printf("Error: Division by zero is not allowed!\n");
//             } else {
//             result = num1 / num2;
//             printf("Result: %.2f / %.2f = %.2f\n", num1, num2, result);
//         }
//         break;
//     default:
//     printf("Invalid menu choice! Please select between 1 and 4.\n");
// }
//     return 0;
// }
//  Create a simple ATM menu.
// #include <stdio.h>
// int main() {
//     int choice;
//     double balance = 1000.00;
//     double amount;
//     do {
//         printf("\n--- ATM MENU ---\n");
//         printf("1. Check Balance\n");
//         printf("2. Deposit Money\n");
//         printf("3. Withdraw Money\n");
//         printf("4. Exit\n");
//         printf("Enter your choice: ");
//         scanf("%d", &choice);
//         switch (choice){
//         case 1:
//             printf("Current Balance: %.2f\n", balance);
//             break;
//         case 2:
//             printf("Enter amount to deposit: ");
//             scanf("%lf", &amount);
//                 if (amount > 0) {
//                     balance += amount;
//                     printf("Deposited successfully. New Balance: %.2f\n", balance);
//                 } else {
//                     printf("Invalid deposit amount.\n");
//                 }
//                 break;
//             case 3:
//             printf("Enter amount to withdraw: ");
//             scanf("%lf", &amount);
//             if (amount > 0 && amount <= balance) {
//             balance -= amount;
//             printf("Please collect your cash. New Balance: %.2f\n", balance);
//             } else if (amount > balance) {
//             printf("Insufficient balance.\n");
//             } else {
//                 printf("Invalid withdrawal amount.\n");
//             }
//             break;
//             case 4:
//             printf("Thank you for using the ATM. Goodbye!\n");
//             break;
//             default:
//             printf("Invalid choice. Please select 1 to 4.\n");
//         }
//     } while (choice != 4);
//     return 0;
// }