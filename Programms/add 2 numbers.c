#include <stdio.h>
#include <conio.h>
int main ()
{
	int a,b,sum;
	printf ("enter 2 numbers to add ");
	scanf("%d %d",&a ,&b);
	if (a>0)
	{
		sum=a+b;
	printf("sum of %d and %d is %d",a,b,sum);
  }
	else
	{
		printf("enter valid number");
	}
	return 0 ;
    getch();
}
	
