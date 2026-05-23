//formula for simple interest is a=(a r t)/100
//a=final amount
//r=interest rate annual
//t=time(years)
#include <stdio.h>
int main()
{
	int a,t,r,to;
	printf("enter the amount");
	scanf("%d",&a);
	printf("enter the time ");
	scanf("%d",&t);
	printf("enter interest percent");
	scanf("%d",&r);
	to=(a*r*t)/100;
	printf("simple interest is %d",to);
	return 0;
}