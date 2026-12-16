#include<stdio.h>
int main()
{
    int n;
    do{
    printf("keep entering your number we will check wether it is odd or not :\n");
    scanf("%d",&n);
    if(n%2==0)
    
        printf("%d\n",n);
        break;
    
}
 while(1);
printf("end");
return 0;
}