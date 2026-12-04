// structure syntax
// struct StructureName {
//     dataType member1;
//     dataType member2;
//     // ...
// };
// #include <stdio.h>
// #include<string.h>
// struct Student
// {
//     int rollno;
//     char name[20];
//     float marks;
// };
// int main()
// {
//     struct Student s1;   // s1 use for student here 
//     s1.rollno = 101;
//     strcpy(s1.name,"mayank");
//     s1.marks = 85.5;
//     printf("Roll No = %d\n", s1.rollno);
//     printf("Name : %s\n",s1.name);
//     printf("Marks = %.2f", s1.marks);
//     return 0;
// }
// #include <stdio.h>
// struct Student {
//     int id;
//     char name[20];
//     float marks;
// };
// int main() {
//     struct Student s1 = {1, "Ravi", 85.5};
//     printf("%d %s %.1f\n", s1.id, s1.name, s1.marks);
//     return 0;
// }
// print the name and age taking input.
// #include<stdio.h>
// struct person {
//     char name[30];
//     int age;
// };
// int main(){
//     struct person p;
//     printf("enter the name and age : \n");
//     scanf("%s %d",&p.name,&p.age);
//     printf("name = %s , age = %d",p.name,p.age);
// }
// input of two book
// #include<stdio.h>
// struct book{
//     char title[30];
//     int pages;
// };
// int main(){
//     struct book b;
//     printf(" enter title of book and pages :");
//     for(int i=0;i<2;i++){
//         scanf("%s %d",&b.title,&b.pages);
//         printf("title = %s , pages = %d",b.title,b.pages);
//     }
//     return 0;
// }
// write a prog to create a struct name point containg two int member x and y . create a pointer structure and use the arrow -> operator
// #include <stdio.h>
// struct Point {
//     int x, y;
// };
// int main() {
//     struct Point p = {3, 4};
//     struct Point *ptr = &p;
//     printf("x=%d, y=%d\n",ptr->x,ptr->y);
//     return 0;
// }
// write a prog using typedef and struct to create a rectangle with two member length and breadth
// #include <stdio.h>

// typedef struct {
//     int length, width;
// } Rectangle;                 // typedef syntax   
// struct Rectangle r;

// int area(Rectangle r) {
//     return r.length * r.width;
// }

// int main() {
//     Rectangle r = {5, 3};
//     printf("Area = %d\n", area(r));
//     return 0;
// }