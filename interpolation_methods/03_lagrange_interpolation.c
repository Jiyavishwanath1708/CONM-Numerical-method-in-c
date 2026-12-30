#include<stdio.h>
#include<conio.h>
void main(){
int n,i,j;
float x[10],y[10],xi,p,yp=0;
clrscr();
printf("enter total values:\n");
scanf("%d",&n);
for(i=0;i<n;i++){
printf("enter a value of X and Y:\n");
scanf("%f %f",&x[i],&y[i]);
}
printf("enter a value ofx:\n");
scanf("%f",&xi);
for(i=0;i<n;i++){
p=1;
 for(j=0;j<n;j++){
  if(j!=i){
   p = p *(xi-x[j])/(x[i]-x[j]);
   }
   }
 yp =yp +p*y[i];
 }
 printf("interpoation value of %.2f=%.2f",xi,yp);
 getch();
 }