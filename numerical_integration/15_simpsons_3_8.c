#include<stdio.h>
#include<conio.h>
#include<math.h>
double f(double x){
return sqrt(x);
}
double simpsons_three_eight(double a,double b,int n){
double sum,x,h;
int i;
h=(b-a)/n;
sum=f(a)+f(b);
for(i=1;i<n;i++){
x=a+i*h;
if(i%3==0){
sum+=2*f(x);
}
else{
sum+=3*f(x);
}
}
return (3*h/8)*sum;
}
void main(){
double a,b,result;
int n;
clrscr();
printf("Enter lower limit:\n");
scanf("%lf",&a);
printf("Enter upper limit:\n");
scanf("%lf",&b);
printf("Enter Sub interval:\n");
scanf("%d",&n);
result=simpsons_three_eight(a,b,n);
printf("result:%lf\n",result);
getch();
}