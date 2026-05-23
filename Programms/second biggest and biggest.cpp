#include<stdio.h>
#include <conio.h>
int main()
{
	int c=0,n,lim,big=0,sl=0;
	printf("enter the limit\n");
	scanf("%d",&lim);
	if(c<=lim)
	{
		printf("enter a number\n");
		scanf("%d",&n);
		if (c==0)
		{
			big=n;
		}
		for (c=2;c<=lim;c++)
		{
			printf("enter next number\n");
			scanf("%d",&n);
			if (n>big)
			{
				sl=big;
				big=n;
			}
			else
			   if (n>sl && n<big)
			       sl=n;
		}
		printf("%d is largest and %d is second largest number ",big,sl);
	}
	getch();
}
