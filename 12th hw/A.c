#include<stdio.h>
#include<math.h>
int main(void){
    double a;
    scanf("%lf",&a);
    int i=1;
    double ans=a;
    double xiangs[100];
    xiangs[1]=a;
    while(fabs(xiangs[i])>=0.01){
        i++;
        xiangs[i]=xiangs[i-1]*a*a*-1/(2*i-1)/(2*i-2);
        ans+=xiangs[i];
    }
    if(fabs(ans)<0.05)ans=0.0;
    printf("%.1lf",ans);
    return 0;
}