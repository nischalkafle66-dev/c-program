/*
use of file positining function fseek(),ftell(),and rewind.
*/
#include<stdio.h>
#include<stdlib.h>


int main() {
FILE *fp;
char ch;


fp=fopen("sample.txt","r");
if(fp==NULL){
	printf("error opening file");
	return 1;
}
fseek(fp,6,SEEK_SET);
printf("current position using ftell() %d\n",ftell(fp));
ch=fgetc(fp);
printf("character at position 6 is %c\n",ch);
rewind(fp);
printf("podition after rewind() %d\n",ftell(fp));
fclose(fp);
	return 0;
}
