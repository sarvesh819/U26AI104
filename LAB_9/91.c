#include<stdio.h>
int main()
{
    int *p;
    int n;
    printf("Enter one number:");
    scanf("%d",&n);
    p=&n;
    printf("sqaure of number is %d:",*p**p);
    printf("\ncube of number is %d:",*p**p**p);
    return 0;
}
   