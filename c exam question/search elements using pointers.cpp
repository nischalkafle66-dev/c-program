#include<stdio.h>
struct employee{
	int id;
	char name[100];
	float salary;
};
int main() {
	struct employee e[10];
	int n,i;
	printf("enter a number");
	scanf("%d",&n);
	
	for(int i=0; i<n; i++){
		scanf("%d %s %f",&e[i].id,e[i].name,&e[i].salary);
	}
	float max=e[0].salary,min=e[0].salary;
	
	if(e[i].salary>max) max=e[i].salary;
	if(e[i].salary<min) min=e[i].salary;
	
	printf("max is %f,min is %f",max,min);
	
	return 0;
}
