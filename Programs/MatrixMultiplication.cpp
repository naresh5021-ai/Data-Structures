#include<stdio.h>
#include<conio.h>
int main()
{
int i,j,k,r1,c1,r2,c2,a[5][5],c[5][5],b[5][5];
printf("Enter the number of rows and columns in matrix a: \n");
scanf("%d %d", &r1,&c1);
printf("Enter the number of rows and columns in matrix b: \n");
scanf("%d %d", &r2,&c2);
if(r1!=c2)
printf("Multiplication is not possible....");
else
{
printf("Enter the elements in matrix a: \n");
for(i=0;i<r1;i++)
	{
	for(j=0;j<c1;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}	
printf("Enter the elements in matrix b: \n");
for(i=0;i<r2;i++)
	{
	for(j=0;j<c2;j++)
		{
			scanf("%d",&b[i][j]);
		}
    }
//Multiplication of Matrices
for(i=0;i<r1;i++)
	{
		for(j=0;j<c2;j++)
			{
 			c[i][j]=0;
			for (k=0;k<c1;k++)
				{
				c[i][j]= c[i][j]+a[i][k]*b[k][j];
				}
			}
	}
	
printf("Multiplication of Matrices: ");
printf("\n**************\n");
for(i=0;i<r1;i++)
	{
		for(j=0;j<c1; j++)
		{
			printf ("%5d",c[i][j]);
		}
		printf("\n");
	}
	printf("\n**************"); 
}
return 0;
}