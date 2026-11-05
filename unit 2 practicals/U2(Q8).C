			// VALUE SWAPING WITH 3RD VARIABLE
#include<stdio.h>
#include<conio.h>

void main()
{
	int a,b,c;

	clrscr();

	 printf("\n enter value a: ");
	 scanf("%d" ,&a);
	 printf("\n enter value b: ");
	 scanf("%d" ,&b);
	printf("\nbefore swapping");
	printf("\na:%d",a);
	printf("\nb: %d",b);

	a=a+b;      // A=10+20=30
	b=a-b;      // B= 30-20=10
	a=a-b;      // A= 30-10= 20

	printf("\nafter swapping");
	printf("\na: %d",a);
	printf("\nb: %d",b);



	getch();
}