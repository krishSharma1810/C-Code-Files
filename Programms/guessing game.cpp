#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
	int n,x,c=1;
	srand(time(0));
	n=rand()%100+1; //dividing the number by hundred can give 0 .   + 1 will give greater than 0 .   the number will be smaller than 100.
	//printf("The number is %d\n",n);
	printf("Guess a number \n");
	scanf("%d",&x);
	do
	{
		if (x<n)
		{
			printf("A larger number\n");
		}
		else 
		{
			printf("A smaller number\n");
		}
		scanf("%d",&x);
		c++;
	}while(x != n);
	printf("you guessed correct number in %d chances",c);
	return 0;
}