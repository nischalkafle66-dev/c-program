/*
swap numbers using reference
*/
#include<stdio.h>
void swap(int *a,int *b){
	int temp;
	temp=*a;
	*a=*b;
	*b=temp;
}
int main() {
	int n1,n2;
	printf("enter first number");
	scanf("%d",&n1);
	printf("enter second number");
	scanf("%d",&n2);
	
	printf("berfore swapping\n");
	printf("n1 is %d\n",n1);
	printf("n2 is %d\n",n2);
	swap(&n1,&n2);
	printf("after swapping\n");
	printf("n2 is %d\n",n2);
	printf("n1 is %d\n",n1);
	return 0;
}
