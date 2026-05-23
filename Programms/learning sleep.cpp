// time function
#include <stdio.h>
#include <time.h>
#include <conio.h>
#include <unistd.h>
// time function always retuns time in seconds .
int main()
{
	//syntax  time_t time(time_t *second)
	sleep (5);  //5 seconds.
	printf("%f", time(0));
	return 0; 
}