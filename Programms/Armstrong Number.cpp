#include <stdio.h>
#include<conio.h>
main()
{
	int n,b,rem,sum=0;
	printf("Enter a Value To Find is it Armstrong or Not\n");
	scanf("%d",&n);
	b=n;
	while (n>=1)
	{
		rem =n%10;
		sum=sum+(rem*rem*rem);
		n=n/10;
	}
	if (sum==b)
	{
		printf("%d is an Armstrong Number",b);
	}
	else
	{
		printf("%d is not an Armstrong Number",b);
	}
}