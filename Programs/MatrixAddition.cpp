#include<stdio.h>
#include<conio.h>
int main()
{
int  i,j,r1,c1,r2,c2,a[10][10],b[10][10],c[10][10];
printf("Enter no. of rows & columns in matrix a: \n");
scanf("%d %d", &r1,&c1);
printf("Enter no. of rows & columns in matrix b: \n");
scanf("%d %d", &r2,&c2);
if(r1!=r2||c1!=c2)
printf("Addition is not possible...");
else
{
printf("Enter elements in matrix a: \n");
	for(i=1;i<=r1;i++)
		for(j=1;j<=c1;j++)
			scanf("%d",&a[i][j]);

printf("Enter elements in matrix b: \n");
	for (i=1;i<=r2;i++)
		for(j=1;j<=c2;j++)
			scanf("%d",&b[i][j]);

//Matrix Addition
for(i=1;i<=r1;i++)
	for(j=1;j<=c1;j++)
		c[i][j]=a[i][j]+b[i][j];
}

printf("Addition of 2 matrices: ");
	printf("\n**************");
for(i=1;i<=r1;i++)
	{
	printf("\n");
	for(j=1;j<=c1;j++)
		{
			printf("%d \t",c[i][j]);
		}
	}
	printf("\n**************");
//getch();
return 0;
}