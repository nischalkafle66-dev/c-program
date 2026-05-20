/*
alphabetical order
*/
#include<stdio.h>
#include<string.h>

int main() {
int n,i,j;
char words[100][100],temp[100];

printf("enter number in words");
scanf("%d",&n);

printf("enter %d words",n);
for(int i=0; i<n; i++){
	scanf("%s",words[i]);
}
for(int i=0; i<n-1; i++){
	for(int j=i+1; j<n; j++){
		if(strcmp(words[i],words[j])>0){
			strcpy(temp,words[i]);
			strcpy(words[i],words[j]);
			strcpy(words[j],temp);
		}
	}
}
printf("\n words in alphabetical order \n");
for(int i=0; i<n; i++){
	printf("%s",words[i]);
}
	return 0;
}
