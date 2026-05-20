#include<stdio.h>
int main() {
	char str[200];
	int count=0,i;
	
	gets(str);
	for(int i=0; str[i]!='\0'; i++){
		if(str[i]==' ')
		count++;
	}
	printf("words is %d",count);
	return 0;
}
