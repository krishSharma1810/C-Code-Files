//// program to find fact of n numbers
//#include <stdio.h>
//int main()
//{
//	int fact (int);
//	int n,a;
//	printf("enter a number to find factorial\n");
//	scanf("%d",&n);
//	a=fact(n);
//	printf("factorial of %d is %d",n,a);
//}
//int fact(int x)
//{
//	int f;
//	if (x==1 || x==0)
//	{
//		return 1;
//	}
//	else 
//	{
//		f=x*fact(x-1);
//	}
//	return f;
//}


//// program to find sum of n numbers
//#include <stdio.h>
//int main()
//{
//	int a,b;
//	int sum (int);
//	printf("enter a number to find sum");
//	scanf("%d",&a);
//	b=sum(a); 
//	printf("%d",b);
//}
//int sum(int x)
//{
//	int s;
//	if(x==1 || x==0)
//	{
//		return 1;
//	}
//	else
//	{
//		s=x+sum(x-1);
//	}
//	return s;
//}



////program to find fibonacci series upto n
//#include <stdio.h>
//int main()
//{
//	int fibo(int);
//	int n,m;
//	printf("enter a number");
//	scanf("%d",&n);
//	m=fibo(n);
//	printf("%d",m);
//}
//int fibo(int x)
//{
//	int a;
//	if(x==0)
//	{
//		return 0;
//	}
//	else if (x==1)
//	{
//		return 1;
//	}
//	else
//	{
//		a=fibo(x-1)+fibo(x-2);
//	}
//	return a;
//}


////program to find greatest common divisor(gcd).
//#include <stdio.h>
//int main()
//{
//	int gcd(int,int);
//	int a,b,c;
//	printf("enter two numbers\n");
//	scanf("%d %d",&a,&b);
//	c=gcd(a,b);
//	printf("greatest common divisor of %d and %d is %d\n",a,b,c);
//}
//int gcd(int x,int y)
//{
//	int m;
//	if (y!=0)
//	{
//		m=gcd(y,x%y);
//	}
//	else
//	{
//		return x;
//	}
//	return m;
//}


