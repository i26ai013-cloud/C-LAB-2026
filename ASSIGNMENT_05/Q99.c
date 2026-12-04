//PROGRAM 99:WRITE A C PROGRAM TO READ THE TEXT FILE AND ALSO COUNT THE NUMBER OF VOWELS PRESENT IN THE FILE.
#include<stdio.h>
int main()
{
	FILE *fp;
	char str[]={'a','s'};
	fp=fopen("C:\\Users\\Dell\\Downloads\\c_codes\\New_folder_practice_codes\\FILEFOLDER_1.txt","w");
	putc(str,fp);
	fclose(fp);
}

