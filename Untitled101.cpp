/*
structure using pointers and function
*/
#include<stdio.h>
struct student{
	int roll;
	char name[100];
	char address[100];
	int age;
	int physics;
	int math;
};
void display(struct student *s){
	printf("\n student details\n");
	printf("roll no is %d\n",s->roll);
	printf("name is %s\n",s->name);
	printf("address is %s\n",s->address);
	printf("age is %d\n",s->age);
	printf("physics marks is %d\n",s->physics);
	printf("math marks is %d\n",s->math);
}
int main() {
struct student s1;
printf("enter roll no ");
scanf("%d",&s1.roll);
printf("enter name");
scanf("%s",s1.name);
printf("enter address");
scanf("%s",s1.address);
printf("enter age");
scanf("%d",&s1.age);
printf("enter marks of physics");
scanf("%d",&s1.physics);
printf("enter marks of math");
scanf("%d",s1.math);
display(&s1);
return 0;
}

