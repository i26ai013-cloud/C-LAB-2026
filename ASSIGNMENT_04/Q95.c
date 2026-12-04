/*PROGRAM 95: WRITE A  C PROGRAM TO DECLARE A STRUCTURE WITH DATA MEMBERS EMPLOYEE NUMBER ,EMPLOYEE NAME 
AND BASIC PAY OF THE EMPLOYEE. DECLARE  A STRUCTURE POINTER AND AN ARRAY EMPLOY WITH 50 ELEMENTS 
.THE PROGRAM SHOULD READ ‘N’ EMPLOYEE DETAILS AND PRINT THE LIST OF ALL EMPLOYEE ALONG WITH THE BASIC 
A PAY. */
#include<stdio.h>
struct employ{
	char name[50];
	int id;
	int pay;
};
int main()
{
	int i,n;
	printf("Enter number of employees=");
	scanf("%d",&n);
	struct employ emp[50];
	struct employ *ptr;
	ptr=emp;
	printf("\n");
	for(i=0; i<n; i++)
	{
		getchar();
		printf("Employ name:");
		fgets((ptr+i)->name, sizeof((ptr+i)->name), stdin);
		printf("ID card number:");
		scanf("%d",&(ptr+i)->id);
		printf("Basic pay:");
		scanf("%d",&(ptr+i)->pay);
		printf("\n");
	}
	printf("_______________________\n");
	
	for(i=0; i<n; i++)
	{
		printf("Employ name:%s",(ptr+i)->name);
		printf("ID card number:%d\n",(ptr+i)->id);
		printf("Basic pay:%d\n",(ptr+i)->pay);
		printf("\n");
	}
}

