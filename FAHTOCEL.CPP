#include<stdio.h>           //header file
#include<conio.h>
void main()                 //function
{	/*Program to convert Fahrenheit to Celcius.*/
	int a,b;
	clrscr();
	printf(" Enter the number of Fahrenheits ");
	scanf("%d", &a);    //input
	b = (a-32)*5/9;
	printf(" %dfahernheits = %dcelcius.\n", a,b);
	getch();
}