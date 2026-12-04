//PROGRAM 93:WRITE A C PROGRAM  USING POINTER TO COUNT THE NUMBERS OF WORDS IN A GIVEN STRING.
#include<stdio.h>
int main()
{
	char str[100];
	char *name;
	name=str;
	int count=0;
	printf("Enter the string=   ");
	fgets(str,sizeof(str),stdin);
	
	while(*name!='\n')
	{
		if(*name==' ')
		{
			count++;
		} 
		name++;
	}
	printf("\nNumber of words= %d",count+1);
}
