#include<stdio.h>
void main()
{
int number,rev=0,rem,temp;
printf("enter the number");
scanf("%d",&num);
temp=num;
while(num!=0)
{
rem=num%10;
rev=(rev*10)+rem;
num=num/10;
}
if(rev==temp)
{
printf("no.is palindrone");
}
else
{
printf("no.is not palindrtome");
}}
