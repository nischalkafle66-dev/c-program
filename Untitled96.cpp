/*
structure company
*/
#include<stdio.h>
struct company{
	char name[100];
	char address[100];
	int phoneno;
	int noofemployee;
};
int main() {
	struct company c;
	printf("enter company name");
	fgets(c.name,sizeof(c.name),stdin);
	printf("enter address");
	fgets(c.address,sizeof(c.address),stdin);
	printf("enter a phone number");
	scanf("%d",&c.phoneno);
	printf("enter a no of employee");
	scanf("%d",&c.noofemployee);
	
	printf("\n  company details\n");
	printf("name is %s",c.name);
	printf("address is %s",c.address);
	printf("phone number is %d",c.phoneno);
	printf("number of employee is %d",c.noofemployee);
	return 0;
	
}

