#include<stdio.h>
int main()
{
    char choice;
    int a;
    printf(" A SPECIAL MESSAGE FOR YOU CUTIE \n");
    printf(" \n ");
    printf(" Dekho simple si baat h me apse bs itna hi \n");
    printf(" bolunga me apko like krta hu since I saw u first\n");
    printf(" time in college . Bki apko mere bare me sab pta\n");
    printf(" hi h or bki mera ese koi galat intention nhi h so\n");
    printf(" please take it as in a good way . So at the end sirf\n");
    printf(" itna hi bolunga ki will you be my best friend \n");
    printf(" foreverrr in my life ? \n");
    printf(" \n");
    while(1){
    printf("enter = y for Yes \n");
    printf("enter = n for No \n");
    printf("Enter your choice: ");
    scanf(" %c", &choice);

    if (choice == 'y') {
    printf("\nYayyyyy! aapne to din bna diya \n");
    printf(" so ghumne chlogi fir mere sath cutie \n");
    printf(" enter date and time ( for eg : 20oct , 11' clk): ");
    scanf(" %d",&a);
    break;
    }
    else if (choice == 'n') {
    printf("\n aree yaar ek baar aur soch lo cutie \n");
    printf(" itna to sidha or bdiya ldka mil rha h \n");
        printf(" please... \n");
    }
    else{
        printf(" invalid input \n");
    }
}
    printf(" ok then lets meet me on chat ");
    return 0;
}