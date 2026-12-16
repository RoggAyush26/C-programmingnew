#include<stdio.h>
int main()
{
    char ch;
    printf("Enter letter:\n");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z')
    {
        printf("upper case ");

    }
    else if (ch>='a' && ch<='z')
    {
        printf("lowwer case ");

    }
    else 
    {
        printf("enter a vaild input");

    }
    return 0;
}
