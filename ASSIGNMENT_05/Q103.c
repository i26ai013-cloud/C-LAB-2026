//PROGRAM 103:WRITE A  C PROGRAM TO DEFINE A MACRO TO FIND BIGGEST NUMBER OF TWO GIVEN NUMBERS. 
#include<stdio.h>
#define Macro(a,b) ((a)>(b) ? (a) : (b))
int main()
{
	int num1,num2,big;
	printf("Enter two numbers:\n");
	scanf("%d %d",&num1,&num2);
	big=Macro(num1,num2);
	printf("Biggest=%d",big);
}
