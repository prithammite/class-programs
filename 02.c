#include<stdio.h>
void main()
{
int J1,J2,J3,longest;
printf("enter the values for ");
scanf("%d%d%d",&J1,&J2,&J3);
longest=J1;
if(J2>longest)
longest=J2;
if(J3>longest)
longest=J3;
printf("the longest jump %d",longest);
}
