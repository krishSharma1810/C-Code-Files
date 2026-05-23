#include <stdio.h>
int per(int);
int n,n1;
char oper;
float ans;
int main()
{
	printf("-----start calculation-----\n");
	scanf("%d",&n);
	scanf("%c",&oper);
	ans=n;
	while(oper != '=')
	{
		switch(oper)
		{
			case '+':
				scanf("%d",&n1);
				ans=ans+n1;
				break;
			case '-':
			 	scanf("%d",&n1);
			 	ans=ans-n1;
			 	break;
			case '*':
				scanf("%d",&n1);
				ans=ans*n1;
				break;
			case '/':
				scanf("%d",&n1);
				ans=ans/n1;
				break;
			case '%':
				ans=per(n);
				break;
		}
		scanf("%c",&oper);
	}
	printf("%f",ans);
	return 0;
}

int per(int p)
{
	scanf("%d",&n1);
	if (ans>n1)
	{
		ans=(n1/ans)*100;
	}
	else
	{
		ans=(n1/100)*ans;
	}
	return ans;
}
