/*PROGRAM 69:WRITE A FUNCTION TO READ INFORMATION OF BOOK AND DISPLAY THE INFORMATION 
USING POINTER TO STRUCTURE. */
#include<stdio.h>
#include<stdlib.h>

typedef struct book{
	char name[20];
	char author[20];
	int price;
}Book;

int main()
{
	Book *b,*ptr;
	int n,i;
	printf("Enter number of books:");
	scanf("%d",&n);
	getchar();
	b=(Book *)malloc(n*sizeof(Book));
	ptr=b;
	
	printf("\nEnter Book Details\n");
	
	for(i=0;i<n;i++)
	{
		printf("Name: ");
		fgets(ptr->name, sizeof(ptr->name), stdin);
		ptr->name[strcspn(ptr->name,"\n")]='\0';
		printf("Author: ");
		fgets(ptr->author, sizeof(ptr->author), stdin);
		ptr->author[strcspn(ptr->author,"\n")]='\0';
		printf("Price: ");
		scanf("%d",&ptr->price);
		getchar();
		printf("\n");
		
		ptr++;
	}
	ptr=b;
	printf("Name\t\tAuthor\t\tPrice\n");
	for(i=0; i<n; i++)
	{
		printf("%s\t\t%s\t\t%d\n", ptr->name, ptr->author, ptr->price);
		ptr++;
	}
	free(b);
}
