#include <stdio.h>
int main()
{
	int n,i,mul,n1;
	char oper;
	printf("start calculation");
	scanf("%d",&n);
	scanf("%c",&oper);
	mul=n;
	for (i=1;oper != '=';i++)
	{
		scanf("%d",&n1);
		scanf("%c",&oper);
		mul=mul*n1;
	}
	printf("%d",mul);
	return 0;
}