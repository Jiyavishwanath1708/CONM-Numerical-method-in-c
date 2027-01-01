#include<conio.h>
#include<stdio.h>

void main(){
    int i,j,n;
    float x[10],y[10][10],xi,v,h,result,term=1;
    printf("Enter the number of data points: ");
    scanf("%d",&n);
    printf("Enter value of X data point\n");
    for(i=0;i<n;i++){
        scanf("%f",&x[i]);
    }
    printf("Enter a value of y\n");
    for(i=0;i<n;i++){
        scanf("%f",&y[i][0]);
    }
    for(j=1;j<n;j++){
        for(i=0;i<n-j;i++){
            y[i][j]=y[i+1][j-1] - y[i][j-1];
        }
    }
    printf("enter a interpolate value of X:\n");
    scanf("%f",&xi);
    h =x[1]-x[0];
    v=(xi-x[n-1])/h;
    result=y[n-1][0];

    for(i=1;i<n;i++){
        term = term * (v+(i-1))/i;
        result=result + term *y[n-i-1][i];
    }
printf("interpolate value for X:%.2f == %.2f",xi,result);
    

    
}