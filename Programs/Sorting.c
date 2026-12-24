#include<stdio.h>
#include<conio.h>
int main()
{
int i,j,n,a[50],temp;
printf("How many Elements you want to sort: \t");
scanf("%d", &n);
printf("Enter the elements: \n");
for(i=0;i<n;i++)
	{
	scanf("%d", &a[i]);
	}

//Sorting
for(i=0;i<n;i++)
  {
	for(j=i+1;j<n;j++)
	 {
	  if(a[i]>a[j])
		{
		temp=a[i];
		a[i]=a[j];
		a[j]=temp;
		}
	}     
  }
printf("Sorted Elements: \t");
for(i=0;i<n;i++)
 {
   printf("%d \t", a[i]);
 }
return 0;
}
