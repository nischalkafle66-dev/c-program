/*
copy context of one file to another file
*/
#include<stdio.h>
#include<stdlib.h>

int main() {
	FILE *fp1 ,*fp2;
	char ch;
	fp1=fopen("file1.txt","r");
	if(fp1==NULL){
		printf("error opening file");
		return 1;
	}
	fp2=fopen("file2.txt","w");
	if(fp2==NULL){
		printf("error open destination");
		return 1;
	}
	while((ch=fgetc(fp1))!=EOF){
		fputc(ch,fp2);
	}
	printf("file copied successsfully\n");
	fclose(fp1);
	fclose(fp2);
	return 0;
}
