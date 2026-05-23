#include <stdio.h>
int main()
{
	int a =10;
	printf("%d %d %d",a,++a,a++);
	return 0;
}

//compiler will read the printf from left side and print from right side.