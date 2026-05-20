#include<stdio.h>
int main() {
int arr[200],n,i,temp;

printf("enter first elements");
scanf("%d",&n);

printf("enter %d elements");
for(int i=0; i<n; i++){
	scanf("%d",&arr[i]);
}
for(int i=0; i<n-1; i++){
	for(int j=0; i<n-1; j++){
		if(arr[i]>arr[j+1])
		temp=arr[j];
		arr[j]=arr[j+1];
		arr[j+1]=temp;
	}
}
printf("sorted arry in ascending order");
for(int i=0; i<n; i++)
printf("%d",arr[i]);
return 0;

}
