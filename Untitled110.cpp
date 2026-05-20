#include<stdio.h>
#include<math.h>
int main() {
	int m,n,i,j;
	float a[10][10],sum_diag=0,sum_even=0;
	
	printf("enter the elelemts");
	scanf("%f %f",&m,&n);
	
	printf("enter %d elements");
	for(int i=0; i<m; i++){
		for(int j=0; j<n; j++){
			scanf("%f",&a[i][j]);
		}
	}
	for(int i=0; i<m; i++){
		sum_diag+=a[i][j];
	}
	for(int i=0; i<m; i++){
		for(int j=0; j<n; j++){
			if((int)a[i][j]%2==0){
				sum_even+=a[i][j]*a[i][j];
			}
		}
	}
	printf("sum diagonal is %f",sum_diag);
	printf("sum even is %f",sqrt(sum_even));
	return 0;
}
