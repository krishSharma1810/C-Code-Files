////case 1 no argument passed no value returned.
//#include <stdio.h>
//int main()
//{
//	int prime();
//	prime();
//	return 0;
//}
//
//int prime()
//{
//	int i,j,n,c=0;
//	printf("enter a limit:\n");
//	scanf("%d",&n);
//	printf("prime numbers between 0-%d are :\n",n);
//	for (i=1;i<=n;i++)
//	{
//		for (j=1;j<=i;j++)
//		{
//			if(i%j==0)
//			{
//				c=c+1;
//			}
//		}
//		if(c==2)
//		{
//			printf("%d\n",i);
//		}	
//		c=0;
//	}
//	return 0;
//}


////case2 no argument passed value returned.
//#include <stdio.h>
//
//int n, i;
//int main()
//{
//    int prime_check();
//    int p;
//    printf("\n enter the value of n : ");
//    scanf("%d",&n);
//     for(i=1; i<=n; i++)
//     {
//      p=prime_check();
//       if(p ==1)
//       printf("%d\n",i);
//     }
//    
//}
//  int prime_check()
//   {
//     int k, c=0;
//     
//      for(k=1; k<=i; k++)
//       {
//            if(i%k == 0)
//             c = c + 1;
//       }
//       if(c==2) 
//         return 1;
//         else
//         return 0;
//   }



////case 3 argument passed no value returned.
//#include <stdio.h>
//int main()
//{
//	int prime(int);
//	int n;
//	printf("enter a limit\n");
//	scanf("%d",&n);
//	prime(n);
//}
//
//int prime(int z)
//{
//	int i,j,c=0;
//	printf("prime numbers between 0-%d are :\n",z);
//	for (i=1;i<=z;i++)
//	{
//		for (j=1;j<=i;j++)
//		{
//			if(i%j==0)
//			{
//				c=c+1;
//			}
//		}
//		if(c==2)
//		{
//			printf("%d\n",i);
//		}
//		c=0;
//	}
//	return 0;
//}



////case 4 argument passed value returned.
//#include <stdio.h>
//int main()
//{
//	int prime(int);
//	int n,x,p;
//	printf("enter a limit:\n");
//	scanf("%d",&n);
//	printf("prime numbers between 0-%d are :\n",n);
//	for (x=1;x<=n;x++)
//	{
//		p=prime(n);
//		printf("%d\n",p);
//	}
//}
//int prime(int z)
//{
//	int i,j,c=0;
//	for(i=1;i<=z;i++)
//	{
//		for(j=1;j<=i;j++)
//		{
//			if (i%j==0)
//			{
//				c=c+1;
//			}
//		}
//		if(c==2)
//		{
//			return i;
//		}
//		else
//		{
//			return 0;
//		}
//		c=0;
//	}
//}




