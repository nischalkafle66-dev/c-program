/*
copy context of one file to another file
*/
#include<stdio.h>
#include<stdlib.h>

struct employee{
	int id;
	char name[100];
	char address[100];
	int salary;
};
int main() {
struct employee e;
FILE *fp;
char ch;
int n;
fp=fopen("employee.txt","w");
if(fp==NULL){
	printf("erroe opening file");
return 1;
}
printf("enter employee numbers");
scanf("%d",&n);
for(int i=0; i<n; i++){
	printf("employee %d\n",n);
	printf("enter id");
	scanf("%d",&e.id);
	printf("enter name");
	scanf("%s",e.name);
	printf("enter address");
	scanf("%s",e.address);
	printf("enter salary");
	scanf("%d",&e.salary);
	fprintf(fp,"%d %s %s %d",e.id,e.name,e.address,e.salary);
}
fclose(fp);

fp=fopen("student.txt","r");
if(fp==NULL){
	printf("error opening file");
	return 1;
}
printf("employee records \n");
while(fscanf(fp,"%d %d %s %d",&e.id,e.name,e.address,&e.salary)!=EOF){
	printf("id is %d\n",e.id);
	printf("name is %s\n",e.name);
	printf("address is %s\n",e.address);
	printf("salary is %d\n",e.salary);
}
fclose(fp);
	return 0;
}
