/*PROGRAM 98: WRITE A C PROGRAM TO FIND THE PRODUCT OF 2 MATRICES USING POINTER USING DYNAMIC MEMORY ALLOCATION. */
#include<stdio.h>
#include<stdlib.h>

int main()
{
	int *m1,*m2,*pm;
	int r1,c1, r2,c2;
	int i,j,k,sum;
	printf("MATRIX 1\nrows=");		scanf("%d",&r1);
	printf("columns=");		scanf("%d",&c1); 
	
	printf("\nMATRIX 2\nrows=");		scanf("%d",&r2);
	printf("columns=");		scanf("%d",&c2); 
	
	m1=(int*)malloc(r1*c1*sizeof(int));
	m2=(int*)malloc(r2*c2*sizeof(int));
	pm=(int*)malloc(r1*c2*sizeof(int));
	
	if(c1!=r2)
	{
		printf("\nEnter valid rows and columns");
		return 1;
	}
	
	printf("\nEnter elements of matrix 1-- %d X %d\n",r1,c1);
	for(i=0; i<r1; i++)
	{
		for(j=0; j<c1; j++)
		{
			scanf("%d",m1 + i*c1 + j);
		}
	}
	
	printf("\nEnter elements of matrix 2-- %d X %d\n",r2,c2);
	for(i=0; i<r2; i++)
	{
		for(j=0; j<c2; j++)
		{
			scanf("%d",m2 + i*c2 + j);
		}
	}
	
	printf("\nAfter  multiplication of two matrices-- %d X %d\n",r1,c2);
	
	for(i=0; i<r1; i++)
	{
		for(k=0; k<c2; k++)
		{
			sum=0;
			for(j=0; j<c1; j++)
			{
				*(pm +i*r1 +k) = *(m1 +i*c1 +j) * *(m2 +j*c2 +k);
				sum=sum + *(pm +i*c2 +k);
			}
			printf("%d",sum);
			printf("\t");
		}
		printf("\n");
	}
}
