/*
transpose of matrices
*/
#include<stdio.h>
int main() {
int r1,c1,r2,c2,i,j;
int a[10][10],b[10][10],c[10][10];

printf("enter rows and column of first matrices");
scanf("%d %d",&r1, &c1);

printf("enter rows and column of second matrices");
scanf("%d %d",&r2,&c2);

if(c1!=r2){
	printf("matrix multiplication not possible");
}
printf("enter elements of first matrices");
for(int i=0; i<r1; i++){
	for(int j=0; j<c1; j++){
		scanf("%d",&a[i][j]);
	}
}

for(int i=0; i<r2; i++){
	for(int j=0; j<c2; j++){
		scanf("%d",&b[i][j]);
	}
}
for(int i=0; i<r1; i++){
	for(int j=0; j<c2; j++){
		c[i][j]=0;
	}
}
for(int i=0; i<r1; i++){
	for(int j=0; j<c2; j++){
		for(int k=0; k<c1; k++){
			c[i][j]=c[i][j]+a[i][k]*b[k][j];
		}
	}
}
printf("product of matrices are");
for(int i=0; i<r1; i++){
	for(int j=0; j<c2; j++){
		printf("%d",c[i][j]);
	}
}
	return 0;
}
