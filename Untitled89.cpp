/*
reverse using string
*/
#include<stdio.h>

int main() {
char str[100];
int length=0,i=0;
char temp;

printf("enter a string");
gets(str);

while(str[length]!='\0'){
	length++;
}
for(int i=0; i<length/2; i++){
	temp=str[i];
	str[i]=str[length-i-1];
	str[length-i-1]=temp;
}
printf("reverse string is %s",str);
	return 0;
}
