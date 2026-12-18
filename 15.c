#include<stdio.h>
void readmatrix(int mat[50][50],int rows,int cols);
void printmatrix(int mat[50][50],int rows,int cols);
void computematrix(int a[50][50],int b[50][50],int c[50][50],int m,int n,int q);
int main()
{
int a[50][50],b[50][50],c[50][50];
int m,n,p,q;
printf("enter the order of matrixA");
scanf("%d%d",&m,&n);
printf("enter the ordr of matrixB");
scanf("%d%d",&p,&q);
if(n!=p)
{
printf("matrix multiplication not possible");
}
else
{
printf("enter the element of matrix A");
readmatrix(a,m,n);
printf("matrix A is displayed as");
printmatrix(a,m,n);
printf("enter the elements of matrix B");
readmatrix(b,p,q);
printf("matrix B is displayed as ");
printmatrix(b,p,q);
printf("matrix multiplication ");
computematrix(a,b,c,m,n,q);
printf("resultantmatrix");
printmatrix(c,m,q);
}
return 0;
}
void readmatrix(int mat[50][50],int rows,int cols)
{
int i,j;
for(i=0;i<rows;i++)
{
for(j=0;j<cols;j++)
{
scanf("%d",&mat[i][j]);
}}}
void printmatrix(int mat[50][50],int rows,int cols)
{
int i,j;
for(i=0;i<rows;i++)
{
for(j=0;j<cols;j++)
{
printf("%d",mat[i][j]);
}
printf("\n");
}}
void computematrix(int a[50][50],int b[50][50],int c[50][50],int m,int n,int q)
{
int i,j,k;
for(i=0;i<m;i++)
{
for(j=0;j<q;j++)
{
c[i][j]=0;
for (k=0;k,n;k++)
{
c[i][j]=c[i][j]+a[i][k]*b[k][j];
}
}}}
