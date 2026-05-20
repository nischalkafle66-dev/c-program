#include<stdio.h>
int main() {
int arr[100],n,min,temp;

printf("enter a number");
scanf("%d",&n);

printf("enter %d elements");
for(int i=0; i<n; i++){
	scanf("%d",&arr[i]);
}

for(int i=0; i<n-1; i++){
	min=i;
}
for(int j=i+1; j<n; j++){
	if(arr[j]<arr[min]){
		min=j;
	}
}
temp=arr[i];
arr[i]=arr[min];
arr[min]=temp;

printf("sorted array in ascending order");
for(int i=0; i<n; i++){
	printf("%d",arr[i]);
}
return 0;

}
