#include<stdio.h>
int main() {
	int arr[100],sum=0,n;
	printf("enter a number");
	scanf("%d",&n);
	
	printf("enter %d elements");
	for(int i=0; i<n; i++){
		scanf("%d",&arr[i]);
	}
	for(int i=0; i<n; i++){
		sum=sum+arr[i];
	}
	printf("sum is %d",sum);
	return 0;
}
