#include<stdio.h>
void main()
{
int length,width,a,b,rem;
printf("enter the lenght of the floor in cm");
scanf("%d",&length);
printf("enter the widht" );
scanf("%d",&width);
a=length;
b=width;
while(b!=0)
{
rem=a%b;
a=b;
b=rem;
}printf("largest posssible square title size=%d\n",a);
}

