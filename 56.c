#include<stdio.h>
void main()
{
int a=10,b=4,c=10,d=20;
if(a>b&&c==d)
printf("a is greater than b and c is equal to\n");
else
printf("and condition not satisfied\n");
if(a>b||c==d)
printf("a is greater than b");
else
printf("niether a is greater than b nor c is equal to d\n");
}
