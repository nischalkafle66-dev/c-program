/*
sum  of all elements of an array  using pointers
*/
#include<stdio.h>
int main() {
	int n,sum=0;
	int arr[100];
	int *ptr;
	
	printf("enter the number of elements");
	scanf("%d",&n);
	
	printf("enter %d elements",n);
	for(int i=0; i<n; i++){
		scanf("%d",&arr[i]);
	}
	ptr=arr;
	for(int i=0; i<n; i++){
		sum=sum+*(ptr+i);
	}
	printf("sum of elements is %d",sum);
	return 0;
}

