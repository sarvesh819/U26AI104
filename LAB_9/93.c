#include<stdio.h>
int main()
{
    char str[300];
    char *p=str;
    int wordcount=0;
    printf("enter the string:");
    fgets(p,300,stdin);
    while(*p!='\0')
        {
            if(*p==' ')
            wordcount++;
            p++;
        }
    printf("No.of words is %d", wordcount+1);
    return 0;
}