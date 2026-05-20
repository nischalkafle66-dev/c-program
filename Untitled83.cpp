/*
sum of n naturals numbers using recursion
*/
#include<stdio.h>
int sum(int n){
	if(n==0)
	return 0;
	else
	return n+sum(n-1);
}
int main() {
int n;
printf("enter number");
scanf("%d",&n);

printf("sum is %d",sum(n));

return 0;
}

