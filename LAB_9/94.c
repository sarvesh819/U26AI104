#include<stdio.h>
int main()
{
    char a[300], b[300];
    char *p1, *p2;
    p1=a, p2=b;
    printf("Enter the string:");
    fgets(p1, 300, stdin);
    char *temp;
    temp=a;
    while(*p1!='\0')
        {
            p1++;
        }
    p1--;
    while(p1>=temp)
        {
            *p2=*p1;
            p2++;
            p1--;
        }
    *p2='\0';
    printf("String 2 is %s", b);
    return 0;   
}