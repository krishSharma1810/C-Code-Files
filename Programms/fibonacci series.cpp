#include <stdio.h>

int main()
{
	int n,i,a=0,add=1,b=1;
	printf("enter a number");
	scanf("%d",&n);
	for (i=0;i<=n;i++)
	{
		add=a+b;
		printf("%d\n",add);
		a=b;
		b=add;
	}
	return 0;
}