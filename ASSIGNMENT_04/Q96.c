/*PROGRAM 96: WRITE A C PROGRAM TO SORT THE GIVEN N NUMBER OF STRINGS IN ASCENDING ORDER USING POINTERS.*/
#include<stdio.h>
#include<string.h>

int main()
{
	int i, n, j;
	char str[10][20], *temp, *ptr[10];
	
	printf("Enter the number of strings=");
	scanf("%d",&n);
	getchar();
	
	for(i=0; i<n; i++)
	{
		fgets(str[i], sizeof(str[i]), stdin);
		ptr[i]=str[i];
	}
	
	for(i=0; i<n-1; i++)
	{
		for(j=0; j<n-i-1; j++)
		{
			if(strcmp(ptr[j],ptr[j+1])>0)
			{
				temp=ptr[j];
				ptr[j]=ptr[j+1];
				ptr[j+1]=temp;
			}
		}	
	}
	i=0;
	printf("______Sorted strings_____\n");
	while(i<n)
	{
		printf("%s",ptr[i]);
		i++;
	}
}

