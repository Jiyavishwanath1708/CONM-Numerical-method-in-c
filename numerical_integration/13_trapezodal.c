#include<stdio.h>
#include<conio.h>
#include<math.h>
float f(float x){
return 1.0/(1+x*x);
}
void main(){
float a,b,h,x,sum=0.0,result;
int i,n;
clrscr();
printf("Enter lower limit:\n");
scanf("%f",&a);
printf("Enter upper limit:\n");
scanf("%f",&b);
printf("Enter sub-interval\n");
scanf("%d",&n);
h=(b-a)/n;
sum=f(a)+f(b);
for(i=1;i<n;i++){
x=a+i*h;
sum+= 2*f(x);
}
result=(h/2)*sum;
printf("Final result:%f",result);
getch();
}