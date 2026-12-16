#include <stdio.h>
int main()
{
    int n;
    printf("enter a number");
    scanf("%d",&n);
    if(n>=0)
    {
        printf("the entered number is positive number");
        if(n%2==0)
        {
            printf("the entered number is even");
        }
    
        else
        {
            printf("the entered number is odd");
        }
    }
        else
        {
                        printf("the entered number is odd");
        }
        return 0;
    }

