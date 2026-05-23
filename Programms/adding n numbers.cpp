#include <stdio.h>
int main()
{
	int n,sum=0,i,n1;
	char oper;
	printf("start adding");
	scanf("%d",&n);
	sum=n;
	scanf("%c",&oper);
	for(i=1;oper != '=' ;i++)
	{
		scanf("%d",&n1);
		scanf("%c",&oper);
		sum=sum+n1;
	}
	printf("%d",sum);
	return 0;
}