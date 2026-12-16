#include<stdio.h>
int main()
{
    int n,sum=0 ;
    printf("enter the no. of sum to be printed\n");
    scanf("%d",&n);
    for(int i=0;i<=n;i++)
    sum=sum+i;
    {
        printf("sum is: %d\n",sum);
        for(int i = n ; i>=1; i--)
        {
            printf("%d",i);
        }
    }
    return 0;

}