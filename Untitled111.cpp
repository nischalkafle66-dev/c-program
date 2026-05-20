#include<stdio.h>
#include<stdlib.h>

int main() {
	int n,i,j,temp;
	printf("enter a number");
	scanf("%d",&n);
	
	int *a=(int*)malloc(n*sizeof(int));
	
	for(int i=0; i<n; i++){
		scanf("%d",&a[i]);
	}
	for(int i=0; i<n; i++){
		for(j=i+1; j<n; j++){
			if(a[i]>a[j])
			temp=a[i];
			a[i]=a[j];
			a[j]=temp;
		}
	}
	printf("the third largest numbrt is %d",a[2]);
	return 0;
}
