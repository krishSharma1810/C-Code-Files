#include <stdio.h>
int main()
{
	int phy ,chem,math;
	float mark;
	printf("enter your marks of physics");
	scanf("%d",&phy);
	printf("enter your marks of chemistry");
	scanf("%d",&chem);
	printf("enter your marks of maths");
	scanf("%d",&math);
	mark=(phy+math+chem)/3;
	if ((mark<40) || (math<30) ||(chem<30) || (phy<30))
	{
		printf("your total percentage is %f and you are fail",mark);
		
	}
	else 
	{
		printf("your total percentage is %f and you are pass",mark);
	}
}
