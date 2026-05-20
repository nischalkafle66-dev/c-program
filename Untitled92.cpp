/*
reverse using function
*/
#include<stdio.h>
void bubblesort(int arr[],int n){
	int temp;
	for(int i=0; i<n-1; i++){
		for(int j=0; j<n-1-i; j++){
			if(arr[j]>arr[j+1]){
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
}
int main() {
int arr[100],n,i;
printf("enter number of elements");
scanf("%d",&n);

printf("enter %d elements\n");
for(int i=0; i<n; i++){
	scanf("%d",&arr[i]);
}
bubblesort(arr,n);
printf("sorted array in ascending order\n");
for(int i=0; i<n; i++){
	printf("%d",arr[i]);
}
	return 0;
}
