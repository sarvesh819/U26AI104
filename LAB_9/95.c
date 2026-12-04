#include<stdio.h>
int main()
{
    char a[300];
    char *p;
    p=a;
    int count=0;
    printf("Enter the string:");
    fgets(p, 300, stdin);
    while(*p!='\0')
    {        if(*p=='a'||*p=='A'||*p=='e'||*p=='E'||*p=='i'||*p=='I'||*p=='o'||*p=='O'||*p=='u'||*p=='U')
        {
            count++;
        }
    p++;
    }
    printf("The no. of vowels is %d", count);
    return 0;
}
