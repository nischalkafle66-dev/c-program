/*
copying using string
*/
#include<stdio.h>

int main() {
char str1[100],str2[100];
int i=0;

printf("enter a string");
gets(str1);

while(str1[i]!='\0'){
	str1[i]=str2[i];
	i++;
}
str2[i]='\0';
printf("copying strng is %s",str2);
	return 0;
}
