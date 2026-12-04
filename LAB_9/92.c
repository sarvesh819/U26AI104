#include<stdio.h>
#include<stdlib.h>

int main()
{
    int size;
    printf("enter the no. of integers:");
    scanf("%d", &size);
    int *p,*temp;
    p= (int*)malloc(size*sizeof(int));
    temp=p;
    printf("enter the integrs:");
    for(p;p<temp+size;p++)
        {
            scanf("%d",p);
        }
     for(p;p<temp+size;p++)
        {
            printf("%d",*p);
        }
    int max;
    p=temp;
    max=*p;
        for(p;p<temp+size;p++)
        {
            if(*p>max)
                max=*p;
        }
    printf("The greatest integer is %d", max);
    return 0;
}