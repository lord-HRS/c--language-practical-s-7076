#include<stdio.h>
#include<conio.h>
void main ()
{
	int a,b;
	clrscr();
	printf("Enter the no a: ");
	scanf("%d",&a);
	printf("Enter the no b: ");
	scanf("%d",&b);
	printf("\n numbers before swaping");
	printf("\nA =%d ",a);
	printf("\nB =%d ",b);
	printf("\nnumbers after swaping");
	a =a+b;
	b=a-b ;
	a=a-b;

	printf("\n A =%d ",a);
	printf("\n B =%d ",b);









	getch();
}