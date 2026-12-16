#include <stdio.h>
int main(){
int age;
printf("enter your age!");
scanf("%d",&age);
if (age>18)
{
    printf("legal age");

}
else{
    printf("junior");
}
return 0;
}