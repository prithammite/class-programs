#include<stdio.h>
void swapval(int x,int y)
{
int temp;
temp=x;
x=y;
y=temp;
printf("bed no. after swapping using cll by value");
printf("bed1=%d\t,bed2=%d\n",x,y);
}
void swapref(int*x,int*y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}
void main()
{
int x,y;
printf("enter the bed no.");
scanf("%d%d",&x,&y);
printf("the original patients bed assignment");
printf("bed1=%d\t,bed2=%d\n",x,y);
printf("demonstrating");
swapval(x,y);
printf("demonstrating");
swapref(&x,&y);
printf("bed no.after swapping");
printf("bed1=%d\t,bed2=%d\n",x,y);
}
