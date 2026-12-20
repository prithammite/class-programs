#include<stdio.h>
struct participant
{
char name[50];
int id;
float marks;
};
void main()
{
struct participant p[50];
int n,i;
float sum=0,avg;
printf("enter the no. of participant");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("enter the detail of participant,i+1");
printf("enter the name");
scanf("%s",p[i].name);
printf("enter enrollment id");
scanf("%d",&p[i].id);
printf("enter exam score");
scanf("%f",&p[i].marks);
sum=sum+p[i].marks;
}
avg=sum/n;
printf("batch avg score%0.2f",avg);
printf(" participant eligible for distinction");
printf("name\t\tenrollmentid\tscore\n");
for(i=0;i<n;i++)
{
if(p[i].marks>avg)
{
printf("%s\t\t%d\t\t%0.2f",p[i].name,p[i].id,p[i].marks);
}}}
