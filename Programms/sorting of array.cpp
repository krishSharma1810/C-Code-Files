#include <stdio.h>
int main()
{
	int arr[50],i,n,j,z;
	start:printf("enter limit of elements you want to enter (max 50): ");
	scanf("%d",&n);
	if (n>=50)
	{
		printf("enter a valid number \n");
		goto start;
	}
	for (i=0;i<n;i++)
	{
		printf("enter element %d: ",i+1);
		scanf("%d",&arr[i]);
	}
	printf("\n");
	printf("array before sorting :");
	printf("[");
	for (i=0;i<n;i++)
	{
		printf(" %d ",arr[i]);
	}
	printf("]\n");
	for (i=0;i<n;i++)
	{
		for (j=i+1;j<n;j++)
		{
			if (arr[i]>arr[j])
			{
				z=arr[i];
				arr[i]=arr[j];
				arr[j]=z;
			}
		}
	}
	for (i=0;i<n;i++)
	{
		printf("array after sorting is : ");
		printf("[");
		for(i=0;i<n;i++)
		{
			printf(" %d ",arr[i]);
		}
		printf("]");
	}
	return 0;
}