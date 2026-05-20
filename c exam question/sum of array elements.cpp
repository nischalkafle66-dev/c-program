#include<stdio.h>
int main() {

	int n,i,key,arr[100];
	int *ptr;
	
	printf("enter a number");
	scanf("%d",&n);
	
	printf("enter %d elements");
	for(int i=0; i<n; i++){
		scanf("%d",arr[i]);
	}
	printf("enter elelents to search");
	scanf("%d",&key);
	
	ptr=arr;
	for(int i=0; i<n; i++){
		if(*(ptr+i)==key){
			printf("elements found %d",i+1);
			return 0;
		}
		else
		printf("elements not found");
	}
	return 0;
}
