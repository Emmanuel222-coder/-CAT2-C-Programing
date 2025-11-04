//PROGRAMMING
/*
Name:EMMANUEL OSORO
Reg number:PA106/G/28823/25
Description:A C PROGRAM THAT CALCULATES TAX, NETPAY AND GROSSPAY
*/

#include<stdio.h>

int main(){
	//variable declaration
	float hours, wage, grosspay, tax, netpay;
	
	//prompt the user to enter hours
	printf("Enter hours:");
	scanf("%f", &hours);
	
	//prompt the user to enter hourly wage
	printf("Enter hourly wage:");
	scanf("%f", &wage);
	
	//grosspay calculation
	if(hours<=40){
		grosspay = hours* wage;
	}else{
		grosspay=40*wage + (hours-40)* wage* 1.5;
	}
	
	//tax calculation
	if(grosspay<=600){
		tax= grosspay * 0.15;
	}else{
		tax = 600 * 0.15 + (grosspay-600) * 0.20;
	}
	
	//netpay calculation
	netpay = grosspay-tax;
	
	printf("Grosspay :%.2f\n", grosspay);
	printf("Taxes :%.2f\n", tax);
	printf("Netpay :%.2f\n", netpay);
	return 0;
}