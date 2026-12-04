#include <stdio.h>
#include <string.h>
int main()
{
    char s[1000];

    int a=0, e=0, i=0, o=0, u=0;
    int consonants=0;
    int j;

    printf("Enter the string: ");
    fgets(s, sizeof(s), stdin);

    for(j=0; s[j]!='\0'; j++)
    {
        if(s[j]=='a' || s[j]=='A')
            a++;

        else if(s[j]=='e' || s[j]=='E')
            e++;

        else if(s[j]=='i' || s[j]=='I')
            i++;

        else if(s[j]=='o' || s[j]=='O')
            o++;

        else if(s[j]=='u' || s[j]=='U')
            u++;

        else if((s[j]>='a' && s[j]<='z') ||
                (s[j]>='A' && s[j]<='Z'))
            consonants++;
    }

    printf("\nFrequency of Vowels:");
    printf("\na = %d", a);
    printf("\ne = %d", e);
    printf("\ni = %d", i);
    printf("\no = %d", o);
    printf("\nu = %d", u);

    printf("\nTotal Consonants = %d", consonants);

    return 0;
}