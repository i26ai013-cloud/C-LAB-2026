//PROGRAM 102:WRITE A  C PROGRAM TO COUNT NUMBER OF CHARACTERS, WORDS AND LINES IN A TEXT FILE.
#include<stdio.h>
int main()
{
	FILE *fp;
	int c=0, w=1, l=0;
	char ch;
	
	fp=fopen("C:/Users/Dell/Downloads/c_codes/File_Handling/READ.txt","r");
	
	if(fp==NULL)
	{
		printf("Could not find the file");
		return 1;
	}
	
	while((ch=fgetc(fp))!=EOF)
	{
		if((ch>64 && ch<91) || (ch>96 && ch<123))
		{
			c++;
		}
		else if(ch==' ')
		{
			w++;
		}
		else if(ch=='.')
		{
			l++;
		}
		
	}
	
	printf("characters=%d\nwords=%d\nlines=%d",c,w,l);
	fclose(fp);
}
