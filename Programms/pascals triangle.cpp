#include <stdio.h>
#include <conio.h>
int main()
{
	int n,n1,i,j,k,l;
	printf("enter number of radius needed :");
	scanf("%d",&n);
	n1=n;
	for (i=1;i<=n;i++)
	{
		for (j=1;j<=n1;j++)
		{
			printf("  ");
			for (k=1;k<=i;k++)
			{
				printf("%2d",k);
				for (l=i-1;l>0;l--)
				{
					printf("%2d",l);
					n1--;
					printf("\n");
				}
			}
		}
	}
	getch();
}