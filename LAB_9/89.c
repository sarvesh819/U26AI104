#include<stdio.h>
int main()
{
    int n, *p1, *p2;
    printf("Enter the number of elements for both the arrays:");
    scanf("%d", &n);
    int arr1[n], arr2[n];
    printf("The elements for array 1:");
    int i;
    for(i=0;i<n;i++)
        {
            scanf("%d", &arr1[i]);
        }
    printf("array 1:");
    for(i=0;i<n;i++)
        {
            printf("%d\t", arr1[i]);
        }
    i=0, p2=arr2;
    for(p1=arr1+(n-1);p1>=arr1;p1--)
        {
            *p2=*p1;
            p2++;
        }
    printf("\nArray 2 elements:");
    for(i=0;i<n;i++)
        {
            printf("%d\t", arr2[i]);
        }
    return 0;
}