//PROGRAM 94:WRITE A PROGRAM TO COPY A STRING IN REVERSE ORDER TO ANOTHER STRING VARIABLE USING POINTERS
#include<stdio.h>
#include<string.h>

int main()
{
	char str[100], revstr[100];
	char *cptr=str,*rev;
	int i=0;
	rev=revstr;
	printf("Enter the string=");
	fgets(str, sizeof(str),stdin);
	str[strcspn(str,"\n")]='\0';
	int len=strlen(str);
	
	while(i<len)
	{
		*rev=*(cptr+len-i-1);
		rev++;
		i++;
	}
	*rev='\0';
	puts(revstr);
}
