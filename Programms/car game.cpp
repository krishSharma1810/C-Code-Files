#include <stdio.h>
#include <conio.h>
#include <unistd.h>
#include <stdlib.h>

void initializing();
void frame();
void working();

int i,j,width=50,height=25;
int carx,cary,score=0,gameover=0;

int main()
{
	frame();
	initializing();
	return 0;
}


void frame()
{
	system("cls");
	for(i=0;i<=height;i++)
	{
		for(j=0;j<=width;j++)
		{
			if(i==0 || i==height )
			{
				printf("-");
			}
			else if(j==0 || j==width)
			{
				printf("|");
			}
			else
			{
				printf(" ");
			}
	    }
		printf("\n");
	}
}



void initializing()
{
	carx=rand()%40+1;
	cary=rand()%30+1;

}

void working()
{
	if (kbhit ())
	{
		switch(getch())
		{
			case 'w':

		}
	}
}
