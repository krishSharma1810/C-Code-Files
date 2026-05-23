#include <stdio.h>
int main()
{
	int n,i,sub=0,n1;
	char oper;
	printf("start calculation");
	scanf("%d",&n);
	sub=n;
	scanf("%c",&oper);
	for(i=1;oper != '=' ;i++)
	{
		scanf("%d",&n1);
		scanf("%c",&oper);
		sub=sub-n1;
	}
	printf("%d",sub);
	return 0;
}