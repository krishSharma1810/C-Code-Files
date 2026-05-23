#include <stdio.h>
int main()
{
	float inc,per=0;
	printf("enter your income \n");
	scanf("%f",&inc);
	if ((inc >=250000) &&(inc<=500000))
	{
		per = per +0.05*(inc-250000);			
	}
	if ((inc >=500000) &&(inc<=1000000))
	{
		per = per +0.20*(inc-500000);
    }
    if (inc >=1000000)
	{
		per = per +0.30*(inc-1000000);
    }
    printf("your need to pay %f tax\n",per);
    return 0;
}
