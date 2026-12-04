//PROGRAM 97: WRITE A C PROGRAM TO COUNT THE NUMBER OF VOWELS IN A STRING USING POINTER.
#include<stdio.h>
int main()
{
	int i=0,count=0;
	char str[100], *ptr;
	ptr=&str[0];
	printf("Enter the string=  ");
	fgets(str, sizeof(str), stdin);
	
	do
	{
		
		if(*(ptr+i)>64 && *(ptr+i)<93)
		{
			*(ptr+i)=*(ptr+i)+32;
		}
		if(*(ptr+i)=='a' ||*(ptr+i)=='e' ||*(ptr+i)=='i' ||*(ptr+i)=='o' ||*(ptr+i)=='u')
		{
			count++;
		}
		i++;
	}while(*(ptr+i)!='\n');
	printf("count oof vowels= %d",count);
}
