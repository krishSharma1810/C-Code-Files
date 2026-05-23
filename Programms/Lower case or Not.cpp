#include<stdio.h>
int main()
{
	char ch;
	printf("enter a character\n");  //ASCII Values
	scanf("%c",&ch);
	if ((ch>=97) && (ch<=122))
	{
		printf("%c is lower case ",ch);
	}
	else
	{
		printf("%c is not a lower case",ch);
	}
	return 0;
}
