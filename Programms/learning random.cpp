//how to use random. 
#include <stdio.h>
#include<stdlib.h>
#include <time.h>  // time library for time function.
int main()
{
	int i;
	srand(time(0));  //if we dont use srand function rand will generate same number every time.
	for(i=0;i<10;i++)
	{
		printf("%d\n",rand()%100+1);	//%100+1 number will be smaller than 100.
	}
	return 0;
}