#include <stdio.h>

int main()
{
	int n,a, temp = 0, factorial = 1;
	printf(" Enter a Value To Find Factorial \n ");
	scanf("%d",&n);
	temp = n;
	a=n;
	while(temp >= 1)
	{
		factorial = factorial * temp;
		temp--;
	}
	printf("Factorial of %d is %d\n",n, factorial);
}
	