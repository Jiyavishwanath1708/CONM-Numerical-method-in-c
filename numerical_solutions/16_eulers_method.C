#include<stdio.h>
#include<math.h>
float f(float x,float y){
return (y-x)/(y+x);
}
int main(){
float x0,y0,x1,y1,xn,h;
int i=0,n;
clrscr();
printf("Enter x0,y0,h and xn:");
scanf("%f %f %f %f",&x0,&y0,&h,&xn);
n=(xn-x0)/h;
printf("\n======eulers method=======\n");
printf("i\t x\t y\n");
printf("%d\t %.4f\t %.4f\n",i,x0,y0);

for(i=0;i<n;i++){
y1=y0+h*f(x0,y0);
x1=x0+h;
printf("%d\t %.4f\t %.4f\n",i,x1,y1);
x0=x1;
y0=y1;
}
printf("\n final value X=%.4f id y=%.4f\n",x1,y1);
getch();
return 0;
}