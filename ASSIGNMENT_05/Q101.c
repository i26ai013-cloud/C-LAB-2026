//PROGRAM 101:WRITE A C PROGRAM TO ADD /APPEND INFORMATION TO THE FILE “SVNITSTUDENT.DAT”.
#include<stdio.h>
typedef struct student{
	int roll_no;
	char name[20];
	float marks;
}Students;

int main()
{
	FILE *fp;
	Students *st,*ptr;
	int n,i;
	printf("Enter number of students to add: ");
	scanf("%d",&n);
	getchar();
	
	st=(Students *)malloc(n*sizeof(Students));
	ptr=st;
	
	fp=fopen("C:/Users/Dell/Downloads/c_codes/File_Handling/SVNITSTUDENT.txt","a");
	
	printf("\nEnter student details\n");
	
	for(i=0; i<n; i++)
	{
		printf("Roll no.: ");
		scanf("%d",&ptr->roll_no);
		getchar();
		
		printf("Name: ");
		scanf("%s",ptr->name);
		getchar();
		
		printf("Marks: ");
		scanf("%f",&ptr->marks);
		getchar();
		
		printf("%d\t\t%s\t\t%.2f\n\n",ptr->roll_no,ptr->name,ptr->marks);
		fprintf(fp,"%d\t\t%s\t\t%.2f\n\n",ptr->roll_no,ptr->name,ptr->marks);
		ptr++;
		
	}
	
	free(st);
	fclose(fp);
}
