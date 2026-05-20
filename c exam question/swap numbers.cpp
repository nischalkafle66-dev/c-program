/*
search elements
*/
#include<stdio.h>
int main() {
	int n,i,key,found=0;
	printf("enter a number");
	scanf("%d",&n);
	int arr[n];
	int *ptr=arr;
	for(int i=0; i<n; i++){
		printf("%d",ptr+1);
	}
	printf("enter a number to search");
	scanf("%d",&key);
	for(int i=0; i<n; i++){
		if(*(ptr+i)==key){
			printf("found at position %d",i+1);
			found=1;
			break;
		}
	}
	if(!found){
		printf("elements not found");
	}
	return 0;
}
