// dynamic memory
// malloc = 
// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int*ptr;
//     ptr = (int*)malloc(5*sizeof(int));
//     if(ptr == NULL)
//     {
//         printf("memory not allocated");
//         return 1;
//     }
//     for(int i = 0;i<5;i++){
//         printf("enter number ");
//         scanf("%d",&ptr[i]);
//     }
//     printf("array elements are :\n");
//     for(int i=0;i<5;i++){
//         printf("%d\n",ptr[i]);
//     }
//     free(ptr);
//     return 0;
// }
// calloc = continous allocation , indexing start from zero
// syntax
// ptr = (int*)calloc(n, sizeof(int));
// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int*ptr;
//     ptr = (int*)calloc(5, sizeof(int));
//     if( ptr == NULL){
//         printf("memory not allocated");
//         return 1;
//     }
//     for(int i=0;i<5;i++){
//         printf("%d\n",ptr[i]);
//     }
//     free(ptr);  // memory free krta h
//     return 0;
// }
// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int*ptr;
//     ptr = (int*)calloc(5, sizeof(int));
//     if( ptr == NULL){
//         printf("memory not allocated");
//         return 1;
//     }
//         ptr[0] = 10;
//         ptr[1] = 20;
//         ptr[2] = 30;
//         ptr[3] = 40;
//         ptr[4] = 50;
//     for(int i=0;i<5;i++){
//         printf("%d\n",ptr[i]);
//     }
//     free(ptr);
//     return 0;
// }
// realloc()
// syntax
// ptr = realloc(ptr, new_size);
// #include <stdio.h>
// #include <stdlib.h>
// int main()
// {
//     int *ptr;
//     ptr = malloc(3 * sizeof(int));
//     if(ptr == NULL)
//     {
//         printf("Memory not allocated");
//         return 1;
//     }
//     ptr[0] = 10;
//     ptr[1] = 20;
//     ptr[2] = 30;
//     ptr = realloc(ptr, 5 * sizeof(int));
//     if(ptr == NULL)
//     {
//         printf("Memory not reallocated");
//         return 1;
//     }
//     ptr[3] = 40;
//     ptr[4] = 50;
//     for(int i = 0; i < 5; i++)
//     {
//         printf("%d\n", ptr[i]);
//     }
//     free(ptr);
//     return 0;
// }
// free() = memory release
// #include <stdio.h>
// #include <stdlib.h>
// int main()
// {
//     int *ptr;
//     ptr = malloc(5 * sizeof(int));
//     if(ptr == NULL)
//     {
//         printf("Memory not allocated");
//         return 1;
//     }
//     ptr[0] = 10;
//     ptr[1] = 20;
//     ptr[2] = 30;
//     ptr[3] = 40;
//     ptr[4] = 50;
//     for(int i = 0; i < 5; i++)
//     {
//         printf("%d\n", ptr[i]);
//     }
//     free(ptr);
//     ptr == NULL;
//     return 0;
// }