#include<stdio.h>
int main() {
	int n,i;
	printf("enter a number ");
	scanf("%d",&n);
	int arr[n],max;
	for(int i=0; i<n; i++){
		scanf("%d",&arr[i]);
	}
	max=arr[0];
	for(int i=1; i<n; i++){
		if(arr[i]>max)
		max=arr[i];
	}
	printf("maximum number is %d",max);
	return 0;
}
