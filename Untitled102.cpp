/*
create a structure from the file
*/
#include<stdio.h>
#include<stdlib.h>
struct student{
	char name[100];
	int roll;
	int marks;
};
int main() {
	struct student s;
	FILE *fp;
	fp=fopen("student.txt","w");
	if(fp==NULL){
		printf("error opening file");
		exit(1);
	}
	printf("enter details of 10 students");
	for(int i=0; i<10; i++){
		printf("\n students is %d\n",i);
		printf("enter name");
		scanf("%s",s.name);
		printf("enter roll no");
		scanf("%d",s.roll);
		printf("enter marks");
		scanf("%d",s.marks);
		
		fprintf(fp,"%s %d %d",s.name,s.roll,s.marks);
	}
	fclose(fp);
	fp=fopen("student.txt","r");
	if(fp==NULL) {
		printf("error opening file");
		exit(1);
	}
printf("\n student records from file\n");
while(fscanf(fp,"%s %d %d",s.name,s.roll,s.marks)!=EOF){
	printf("name %s\t roll %d\t marks %d\n",s.name,s.roll,s.marks);
}
fclose(fp);
return 0;	
}
