#include<stdio.h>
#include<conio.h>
void main()
{
	int quantity;
	float price,discount_per,discount,total,final_price;
	clrscr();
	printf("Enter the quantity: ");
	scanf("%d",&quantity);
	printf("Enter the price");
	scanf("%f",&price);
	printf("total discount");
	scanf("%f",&discount);
	total = quantity*price;
	discount_per =total*(discount/100);
	final_price = total - discount_per  ;
	printf("\n bill summary");
	printf("\n total amt = %0.2f",total);
	printf("\n total discount =%0.2f",discount_per);
	printf("\n the final price =%0.2f ",final_price);









	getch();
}