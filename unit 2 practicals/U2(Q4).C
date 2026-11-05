			//AREA OF CIRCLE
#include<stdio.h>
#include<conio.h>

void main()
{
	float r,area,pie;
	clrscr();
	printf("Enter the Radius=");
	scanf("%f",&r);
	pie=3.14f;
	area=pie*r*r;
	printf("Area of Circle=%f",area);
	getch();
}