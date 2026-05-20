/*
palindrome
*/
#include<stdio.h>
int swap(int *a,int *b){
	int temp=*a;
	*a=*b;
	*b=temp;
}
int main() {
	int x,y;
	printf("enter two numbers");
	scanf("%d %d",&x,&y);
	
	printf("before swapping %d %d",x,y);
	swap(&x,&y);
	printf("after swapping %d %d",x,y);
	return 0;
}
