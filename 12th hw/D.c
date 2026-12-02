#include<stdio.h>
#include<math.h>
double f(double i){
    return exp(i*3)+pow(i,7);
}
int main(void){
    double a=1,b=3,n=100000;
    double h=(b-a)/n;
    double sum=0;
    for(int i=1;i<n;i++)
        sum+=f(a+i*h);
    double ans=h*((f(a)+f(b))/2+sum);
    printf("%.3lf",ans);
    return 0;
}