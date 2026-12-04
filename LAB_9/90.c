#include<stdio.h>
int main()
{
    char p[300];
    char *str=p;
    int count1=0, count2=0;
    printf("Enter the string:");
    fgets(str, 200, stdin);
    printf("%s", str);
    while(*str!='\0')
        { 
            if(*str!=' ')
            {
                count1++;
                count2++;
            }
            else
                count1++;
            str++;
        }
    printf("Length of the string with and without space is %d and %d", count1, count2);
    return 0;
}