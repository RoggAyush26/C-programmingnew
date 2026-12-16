#include <stdio.h>
int main()
{
    int month;
    printf("enter the no. from 1-12\n");
    scanf("%d",&month);
    switch (month){
    case 1:
    
        printf("january");
        break;
    case 2:
        printf("feburary");
        break;
    case 3:
    
        printf("march");
        break;
    case 4:
    
        printf("april");
        break;
    case 5:
    
        printf("may");
        break;
    case 6:
    
        printf("june");
        break;

    case 7:
    
        printf("july");
        break;
    case 8:
    
        printf("aug");
        break;
    case 9:
    
        printf("sep");
        break;
    case 10:
    
        printf("oct");
        break;
    case 11:
    
        printf("nov");
        break;
    case 12:
    
        printf("dec");
        break;
        default:printf("not vaild");
    }
    return 0;

} 
