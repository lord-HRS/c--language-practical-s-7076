		//CALCULATION OF SIMPLE INTERST
#include<stdio.h>
#include<conio.h>

void main()
{
	float p,t,r,simpleinterest;
	clrscr();
	printf("Enter the Principle = ");
	scanf("%f",&p);
	printf("No. of years  = ");
	scanf("%f",&t);
	printf("Rate of intrest= ");
	scanf("%f",&r);

	simpleinterest=p*t*r/100;
	printf("Simple Interest=%f",simpleinterest);
	getch();
}


