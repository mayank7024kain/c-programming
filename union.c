// syntax
// union Data   union union name
// {
//     int i;   data_type member1;
//     float f; data_type member2;
//     char c;  data_type member3;
// };
// union data d
// #include <stdio.h>
// union Data
// {
//     int i;
//     float f;
//     char c;
// };
// int main()
// {
//     union Data d;
//     d.i = 10;
//     printf("%d", d.i);
//     return 0;
// }
// #include <stdio.h>
// union Data
// {
//     int i;
//     float f;
// };
// int main()
// {
//     union Data d;
//     d.i = 10;
//     printf("Integer = %d\n", d.i);
//     d.f = 20.5;
//     printf("Float = %.2f\n", d.f);
//     return 0;
// }
// print character
// #include<stdio.h>
// #include<string.h>
// union Data
// {
//     char c[20];
// };
// int main(){
//     union Data d;
//     strcpy(d.c,"mayank");
//     printf("char = %s",d.c);
//     return 0;
// }
// roll no , marks and grade
// #include<stdio.h>
// union student {
//     int rollno,marks;
//     char grade;
// };
// int main(){
//     union student s;
//     s.rollno = 19;
//     printf(" rollno = %d\n",s.rollno);
//     s.marks = 87;
//     printf(" marks = %d\n",s.marks);
//     s.grade = 'A';
//     printf(" grade = %c\n",s.grade);
//     return 0;
// }
// print pointer using union
// #include <stdio.h>
// union Data
// {
//     int i;
//     float f;
// };
// int main()
// {
//     union Data d;
//     union Data *p;
//     p = &d;
//     p->i = 100;
//     printf("%d", p->i);
//     return 0;
// }