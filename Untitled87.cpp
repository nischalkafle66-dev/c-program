/*
demonstrate string library function:strlen(),strcpy(),strcat(),strcmp(),strlwr(),strupr(),strrev()
*/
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
printf("lenght is %d\n",length);

strcpy(str1,str3);
printf("after copying str3 is %d\n",str3);

strcat(str1,str2);
printf("after concantenation str1 is %s\n",str1);

result==strcmp(str2,str3);
if(result==0)
printf("str2 and str3 are equal\n");
else
printf("str2 and str3 are not equal\n");

printf("lower case of str2 is %s\n",strlwr(str2));

printf("upper case of str3 is %s\n",strupr(str3));

printf("reverse of str3 is %s\n",strrev(str3));
	return 0;
}
