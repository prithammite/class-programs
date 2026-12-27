#include<stdio.h>
#include<math.h>
void main()
{
int x1,y1,x2,y2,dist,answer;
printf("enter the values");
scanf("%d%d%d%d",&x1,&y1,&x2,&y2);
dist=((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1));
answer=sqrt(dist);
printf("answer value is%d",answer);
}
