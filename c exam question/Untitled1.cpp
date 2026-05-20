#include<stdio.h>
#include<string.h>

int main() {
	char str1[100],str2[100],str3[100];
	int length,result;
	
	printf("enter first string");
	gets(str1);
	
	printf("enter second string");
	gets(str2);
	length=strlen(str1);
	printf("length of first string is %d",length);
	
	strcpy(str1,str3);
	printf("after copying str3 is %s",str3);
	
	strcat(str1,str2);
	printf("after copying concantention str1 is %s",str1);
	
	result=strcmp(str2,str3);
	if(result==0){
		printf("str2 and str3 are equal");
	}
	else
	printf("str2 and str3 are not equal");
	
	printf("lowercase of str2 is %s",strlwr(str2));
	
	printf("uppercase of str1 is %s",strupr(str1));
	
	printf("reverse of str2 is %s",strrev(str2));
	
	return 0;
}
