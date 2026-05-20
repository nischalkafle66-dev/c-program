/*
count alphabtes digits and special characters
*/
#include<stdio.h>

int main() {
char str[100];
int alphabets=0,digits=0,special=0;
printf("enter string");
scanf("%s",str);
for(int i=0; str[i]!='\0'; i++){
	if((str[i]>='A' && str[i]<='Z')|| (str[i]>='a' &&str[i]<='z'))
	alphabets++;
	else if(str[i]>='0' && str[i]<='9')
	digits++;
	else
	special++;
}
printf("alphabets %d\n digits %d\n special %d\n",alphabets,digits,special);
return 0;
}

