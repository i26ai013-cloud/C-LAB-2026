/*A FILE CALLED “SVNITSTUDENT.JAVA” CONTAINS INFORMATION SUCH AS STUDENT ROLL NUMBER, NAME AND 
TOTAL MARKS. WRITE A C PROGRAM TO CREATE A FILE TO STORE DETAILS OF N STUDENTS. */
#include<stdio.h>
#include<stdlib.h>

typedef struct student{
	char name[20];
	int roll_no;
	float marks;
}Student;

int main()
{
	FILE *fp;
	Student *st,*ptr;
	int n,i;
	printf("Enter number of sudents: ");
	scanf("%d",&n);
	st= (Student *)malloc(n*sizeof(Student));
	if(st==NULL)
	{
		printf("Memory Allocation Failed");
		return 1;
	}
	
	ptr=st;
	
	fp = fopen("C:/Users/Dell/Downloads/c_codes/File_Handling/SVNITSTUDENT.txt","w");
	
	if(fp==NULL)
	{
		printf("Could not open file");
		free(st);
		return 1;
	}
	
	printf("\nEnter student details\n",fp);
	fprintf(fp, "Roll No.\tName\t\tMarks\n");
	for(i=0; i<n ; i++)
	{
		
		printf("\nRoll_no.: ");
		scanf("%d",&ptr->roll_no);
		getchar();
		
		printf("Name: ");
		scanf("%s",ptr->name);
		getchar();
		
		printf("Total marks: ");
		scanf("%f",&(ptr)->marks);
		getchar();
		
		printf("%d\t\t%s\t\t %.2f\n", ptr->roll_no, ptr->name, ptr->marks);
        fprintf(fp, "%d\t\t%s\t\t %.2f\n", ptr->roll_no, ptr->name, ptr->marks);
		
		ptr++;
	}
	
	fclose(fp);
	free(st);
	return 0;
}
