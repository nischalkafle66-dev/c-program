/*
sum of digits
*/
#include<stdio.h>
int sumofdigits(int n){
	int sum=0,remainder;
	while(n!=0){
		remainder=n%10;
		sum=sum+remainder;
		n=n/10;
	}
	return sum;
}

int main() {
int n,result;
printf("enter a number");
scanf("%d",&n);
result=sumofdigits(n);
printf("sum of digits is %d",result);
	return 0;
}
