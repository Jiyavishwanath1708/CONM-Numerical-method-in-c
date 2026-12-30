#include<stdio.h>
#include<conio.h>
#include<math.h>
double f(double x){
return exp(x);
}
double simpsons_one_third(double a,double b,int n){
double sum,h,x;
int i;
h=(b-a)/n;
sum=f(a)+f(b);
for(i=1;i<n;i++){
x=a+i*h;
if(i%2==0){
sum += 2*f(x);
}
else{
sum+= 4*f(x);
}
}
return (h/3.0)*sum;
}

void main(){
double a,b,result;
int n,i;
clrscr();
printf("Enter lower Limit a :\n");
scanf("%lf",&a);
printf("Enter upper limit b:\n");
scanf("%lf",&b);
printf("Enter sub-interval:\n");
scanf("%d",&n);
result=simpsons_one_third(a,b,n);
printf("result:%f\n",result);
getch();
}