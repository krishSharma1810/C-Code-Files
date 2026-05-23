////swaping by call by value 
//#include <stdio.h>
//int main()
//{
//	int swap(int,int);
//	int a,b;
//	printf("enter two values of a and b\n");
//	scanf("%d %d",&a,&b);
//	swap(a,b);
//}
//
//int swap(int x,int y)
//{
//	int c;
//	printf("values of a and b before swaping are : %d and %d\n",x,y);
//	c=y;
//	y=x;x=c;
//	printf("values of a and b after swaping are :%d and %d\n",x,y);
//	return 0;
//}



////swaping by call by reference 
//#include <stdio.h>
//int main()
//{
//	int swap(int *,int *);
//	int a,b;
//	printf ("enter two numbers \n");
//	scanf("%d %d",&a,&b);
//	printf("values of a and b before swaping are : %d %d\n",a,b);
//	swap ( &a, &b);	
//}
//
//int swap(int *x,int *y)
//{
//	int c;
//	c=*x;
//	*x=*y;
//	*y=c;
//	printf("values after swaping are %d %d\n",*x,*y);
//	return 0;
//}