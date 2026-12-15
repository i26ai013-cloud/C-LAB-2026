//PROGRAM 99:WRITE A C PROGRAM TO READ THE TEXT FILE AND ALSO COUNT THE NUMBER OF VOWELS PRESENT IN THE FILE.
#include<stdio.h>
int main()
{
	FILE *fp;
	int vowels=0;
	char ch;
	
	fp=fopen("C:/Users/Dell/Downloads/c_codes/File_Handling/READ.txt","r");
	
	if(fp==NULL)
	{
		printf("Could not open the file");
		return 1;
	}
	
	while((ch=fgetc(fp))!=EOF)
	{
		printf("%c",ch);
		
		char l_ch= tolower(ch);
	
		if( l_ch=='a' || l_ch=='e' || l_ch=='i' || l_ch=='o' || l_ch=='u')
		{
			vowels++;
		}
	} 
	
	char l_ch= tolower(ch);
	
	if(l_ch=='a' ||l_ch=='e' ||l_ch=='i' ||l_ch=='o' ||l_ch=='u')
	{
		vowels++;
	}
	printf("\n\nvowels=%d",vowels);
	
	fclose(fp);
	return 0;
}

