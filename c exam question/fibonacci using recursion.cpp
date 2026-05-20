/*
fibonacci using recursion
*/
#include<stdio.h>
int main() {
	int n,i,temp,rev=0;
printf("enter a number");
scanf("%d",&n);
while(n!=0){
	rev=rev*10+n%10;
	n=n/10;
}
if(temp==rev){
	printf("palindrome");
	
	}else
	printf("not a palindrome");

return 0;
}
