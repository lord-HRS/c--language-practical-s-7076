			//CALCULATION OF SQUAREROOT & CUBE
#include<stdio.h>
#include<conio.h>

void main()
{
	float r,sq,cu;
	clrscr();
	printf("Enter a no. = ");
	scanf("%f",&r);

	sq=r*r;
	cu=r*r*r;
	printf("Squar=%.0f",sq);
	printf("\nCube=%.0f",cu);
	getch();
}

