#include<stdio.h>
int main()
{
    struct employee
    {
        int emp_no;
        char emp_name[300];
        float basic_pay;     
    } emp[50], *ptr;
int n, i;
    printf("Enter the size:");
    scanf("%d",&n);
    printf("Enter the details in order for each person:\n");
    printf("Employee number, emplyee name, basic pay\n");
    for(i=0;i<n;i++)
        {
            scanf("%d",&emp[i].emp_no);            scanf("%s",&emp[i].emp_name);
            scanf("%f",&emp[i].basic_pay);
            
        }
    ptr=emp;
    printf("\nemp_no\temp_name\tbasic_pay\n");
    for(ptr;ptr<emp+n;ptr++)
        {
            printf("%d\t%s\t%.2f\n",ptr->emp_no,ptr->emp_name, ptr->basic_pay);
        }
    
   
    return 0;
}
