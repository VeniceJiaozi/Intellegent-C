#include<stdio.h>
#include<math.h>
int main(void){
    double x[5000];
    x[0]=1;
    x[1]=x[0]+(cos(x[0])-x[0])/(sin(x[0])+1);
    int i=0;
    do{
        i++;
        x[i]=x[i-1]+(cos(x[i-1])-x[i-1])/(sin(x[i-1])+1);
    }while(fabs(x[i]-x[i-1])>=0.000001);
    printf("x=%.6lf\n",x[i]);
    printf("f(x)=%.6lf\n",fabs(cos(x[i])-x[i]));
    return 0;
}