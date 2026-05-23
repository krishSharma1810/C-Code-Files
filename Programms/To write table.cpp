#include <stdio.h>
#include <conio.h>
int main ()
{
	int n,a=1,t;
	printf("Enter Number To Find The Table \n");
	scanf("%d",&n);
	while (a<11)
	{
	t=a*n;
	printf("\n---------%d*%d=%d----------",n,a,t);
	a++;
    }
	getch();
}