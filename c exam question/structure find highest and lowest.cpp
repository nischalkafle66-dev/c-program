#include<stdio.h>
int main() {
	FILE *fp;
	char ch;
	int chars=0,spaces=0,lines=0;
	
	fp=fopen("data.txt","w");
	while((ch=fgetc(fp))!=EOF){
		chars++;
		if(ch=' ')
		spaces++;
	if (ch='\n')
	lines++;
	}
	printf("characters  =%d,spaces=%d,lines=%d",chars,spaces,lines);
	fclose(fp);
	return 0;
	}
