#include <stdio.h>
#include <string.h>
char ex1[20],ex2[20];
int main()
{
	int len();//using function
	int len_w();//without function
	int add();
	int add_w();
	int cp();
	int cp_w();
	int com();
	int com_w();
//	len();
//	add();
//	cp();
//	com();
//	len_w();
//	add_w();
//	cp_w();
//	com_w();
}

//int len()
//{
//	int l;
//	printf("enter a word to check length \n");
//	gets(ex1);
//	l=strlen(ex1);
//	printf("%s has %d characters",ex1,l);
//	return 0;
//}

//int len_w()
//{
//	int i;
//	printf("enter a string \n");
//	gets(ex1);
//	for (i=1;ex1[i]!='\0';i++)
//	{
//	}
//	printf("string %s has %d characters",ex1,i);
//	return 0;
//}

//int add()
//{
//	printf("enter first name: ");
//	gets(ex1);
//	printf("enter second name: ");
//	gets(ex2);
//	strcat(ex1," ");
//	strcat(ex1,ex2);
//	printf("%s",ex1);
//	return 0;
//}

//int add_w()
//{
//	char s[40];
//	int i=0,j=0;
//	printf("enter first string \n");
//	gets(ex1);
//	printf("enter second string \n");
//	gets(ex2);
//	while(ex1[i] != '\0')
//	{
//		s[j]=ex1[i];
//		i++;
//		j++;
//	}
//	s[j]=' ';
//	i=0;
//	while(ex2[i] != '\0')
//	{
//		s[j]=ex2[i];
//		i++;
//		j++;
//	}
//	s[j]='\0';
//	printf("total string is %s",s);
//	return 0;
//}

//int cp()
//{
//	printf("enter first string ");
//	gets(ex1);
//	printf("enter second string ");
//	gets(ex2);
//	strcpy(ex1,ex2);
//	printf("first string is %s \n",ex1);
//	printf("second string is %s \n",ex2);
//	return 0;
//}

//int cp_w()
//{
//	char i;
//	printf("enter first string ");
//	gets(ex1);
//	for (i=0; ex1[i] != '\0';i++)
//	{
//		ex2[i]=ex1[i];
//	}
//	ex2[i]='\0';
//	printf("second string is \n%s",ex2);
//	return 0;
//}

//int com()
//{
//	printf("enter first string to compare: ");
//	gets(ex1);
//	printf("enter second string to compare: ");
//	gets(ex2);
//	if (strcmp(ex1,ex2)==0)
//	{
//		printf("strings are equal");
//	}
//	else
//	{
//		printf("strings are not equal");
//	}
//	return 0;
//}

//int com_w()
//{
//	int i,j=0;
//	printf("enter first string\n");
//	gets(ex1);
//	printf("enter second string\n");
//	gets(ex2);
//	for(i=0;ex1[i]!='\0' || ex2[i]!='\0';i++)
//	{
//		if(ex1[i] != ex2[i])
//		{
//			j=1;
//			break;
//		}
//	}
//	if (j==0)
//	{
//		printf("strings are equal");
//	}
//	else
//	{
//		printf("strings are not equal");
//	}
//	return 0;
//}