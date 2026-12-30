#include<stdio.h>
#include<conio.h>
void main(){
float x0,y0,x1,y1,x,y;
clrscr();
printf("enter value of x0 y0");
scanf("%f %f",&x0,&y0);
printf("enter a value of x1,y1");
scanf("%f %f",&x1,&y1);
printf("enter a value of X to find y");
scanf("%f",&x);
y= y0+(x-x0)*(y1-y0)/(x1-x0);
printf("result:%.2f=%.2f",x,y);
getch();
}
