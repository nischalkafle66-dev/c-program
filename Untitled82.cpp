/*
electeicity bill program
*/
#include<stdio.h>
int main() {

int unit;
float bill=0;

printf("enter units");
scanf("%d",&unit);

if(unit<=20)
bill=unit*5+75;
else if(unit<30 &&unit >20)
bill=unit*6.50+100;
else if(unit<50 &&unit >30)
bill=unit*8.00+100;
else if(unit<100 &&unit >50)
bill=unit*9.50+125;
else if(unit<150 && unit>100)
bill=unit*9.50+150;
else
bill=unit*11+200;

printf("total bill is %f\n",bill);
return 0;
}

