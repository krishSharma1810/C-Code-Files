//#include <stdio.h>
//int main()
//{
//	struct table
//	{
//		char emp_name[20];
//		int mobile_no;
//		char dept[10];
//	};
//	struct table t;
//	printf("enter your data\nname :");
//	scanf("%s",t.emp_name);
//	printf("mobile number \n");
//	scanf("%d",&t.mobile_no);
//	printf("enter your department\n1.admin\n2.office\n3.legal\n");
//	scanf("%s",t.dept);
//	printf("employ data :\n");
//	printf("name : %s\nmobile number : %d\ndepartment : %s",t.emp_name,t.mobile_no,t.dept);
//	return 0;
//}


#include <stdio.h>
#include <string.h>
union those {
int tint;
float tf;
char tstr[20];
};
int main( ) {
union those t;
t.tint = 100;
printf( "record.i : %d\n", t.tint);
t.tf= 200.5;
printf( "record.f : %f\n", t.tf);
strcpy( t.tstr, "Test");
printf( "record.str : %s\n", t.tstr);
return 0;
}