/*
transpose of matrices
*/
#include<stdio.h>
int main() {
int r,c,i,j;
int a[10][10],t[10][10];

printf("enter number rows and column");
scanf("%d %d",&r,&c);

printf("enter elements of the matrices");
for(int i=0; i<r; i++){
	for(int j=0; j<c; j++){
		scanf("%d",&a[i][j]);
	}
}
for(int i=0; i<r; i++){
	for(int j=0; j<c; j++){
		t[j][i]=a[i][j];
	}
}
printf("enter transpose of matrices");
for(int i=0; i<c; i++){
	for(int j=0; j<r; j++){
		printf("%d",t[j][i]);
	}
}
	return 0;
}
