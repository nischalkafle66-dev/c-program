/*
memory allocation
*/
#include<stdio.h>
#include<stdlib.h>

int main() {
	int n;
	int *ptr;
	printf("enter number of elements");
	scanf("%d",&n);
	
	ptr=(int*)malloc(n*sizeof(int));
	if(ptr==NULL){
		printf("memory allocation failed ");
	}
	printf("enter %d elements",n);
	for(int i=0; i<n; i++){
		scanf("%d",ptr+i);
	}
	printf("the elements are ");
	for(int i=0; i<n; i++){
		printf("%d",*(ptr+i));
	}
	free(ptr);
	return 0;
}
