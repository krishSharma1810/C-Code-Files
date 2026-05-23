#include <stdio.h>
int main()
{
	int n,c=1,lim,big=0;
	printf("enter a limit of numbers \n");
	scanf("%d",&lim);
	for (c=1;c<=lim;c++)
	{
		printf("enter a number\n");
		scanf("%d",&n);
		big=n;
	}
	printf("%d is greatest number\n",big);
	return 0;
}