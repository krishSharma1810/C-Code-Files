////linear search
//#include <stdio.h>
//int main()
//{
//	int arr[20],i,n,x=-1,y;
//	printf("enter the limit");
//	scanf("%d",&y);
//	for (i=0;i<y;i++)
//	{
//		printf("enter element arr[%d] :",i);
//		scanf("%d",&arr[i]);
//	}
//	printf("enter a number to search in array :");
//	scanf("%d",&n);
//	for (i=0;i<=y;i++)
//	{
//		if (n==arr[i])
//		{
//			x=i+1;
//		}
//	}
//	if(x==-1)
//	{
//		printf("not found");
//	}
//	else
//	{
//		printf("position is %d",x);
//	}
//	return 0;
//}




////binary search
//#include <stdio.h>
//int main()
//{
//	int arr[20],i,n,m,fi,lt,pos=-1,av;
//	printf("enter the limit");
//	scanf("%d",&n);
//	printf("enter the array in sorted order\n");
//	for (i=0;i<n;i++)
//	{
//		printf("arr[%d]",i);
//		scanf("%d",&arr[i]);
//	}
//	printf("enter a number to search in array");
//	scanf("%d",&m);
//	fi=0;
//	lt=n-1;
//	while(fi<lt)
//	{
//		av=(fi+lt)/2;
//		if(arr[av]==n)
//		{
//			pos=av+1;
//			break;
//		}
//		else if (arr[av]<n)
//		{
//			lt=av+1;
//		}
//		else
//		{
//			fi=av-1;
//		}
//	}
//	if (pos==-1)
//	{
//		printf("element is not found");
//	}
//	else
//	{
//		printf("position is %d",pos);
//	}
//	return 0;
//}