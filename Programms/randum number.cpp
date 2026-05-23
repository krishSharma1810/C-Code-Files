#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
	int n;
	srand(time(0));
	n=rand()%100+1; //the number will be under 100
	printf("The number is %d",n);
	return 0;
}