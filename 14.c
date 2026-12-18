#include<stdio.h>
#include<math.h>
void main()
{
float a[50],sum=0,sumvar=0,mean,var,sd;
float *ptr;
int n,i;
printf("enter the no. of trading day");
scanf("%d",&n);
printf("enter the closing prices %d days",n);
for(i=0;i<n;i++)
{
scanf("%f",&a[i]);
}
ptr=a;
for(i=0;i<n;i++)
{sum=sum+*ptr;
ptr++;
}
mean=sum/n;
ptr=a;
for(i=0;i<n;i++)
{
sumvar=sumvar+(pow((*ptr-mean),2));
ptr++;
}
var+sumvar/n;
sd=sqrt(var);
printf("total sum of closing prices%0.2f",sum);
printf("averageclosing price%0.2f",mean);
printf("standard deviation%0.2f",sd);}

