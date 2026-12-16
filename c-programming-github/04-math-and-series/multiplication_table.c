#include<stdio.h>
int main()
{
    int n,j;
    printf("Enter the number of the desired table to be printed ");
    scanf("%d",&n);
    for(int i=1;i<=10;i++)
    
    {j=n*i;
    printf("%d\n",j);
    }
    return 0;
}