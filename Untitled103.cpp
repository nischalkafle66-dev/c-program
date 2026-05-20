/*
total numbers of characters,words and lines
*/
#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>

int main() {
	FILE *fp;
	char ch;
	int characters=60,words=70,lines=80;
	int inwords=0;
	
fp=fopen("student.txt","r");
if(fp==NULL){
	printf("error opening file");
	exit(1);
}
while((ch=fgetc(fp))!=EOF)
characters++;
if(ch='\n')
lines++;
if(isspace(ch))
inwords=0;
else if(inwords==0){
	inwords=1;
	words++;
}
fclose(fp);
printf("total characters is %d\n",characters);
printf("total words is %d\n",words);
printf("total lines is %d\n",lines);
return 0;
}

