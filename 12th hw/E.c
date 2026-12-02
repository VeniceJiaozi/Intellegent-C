#include<stdio.h>
#include<math.h>
int main(void){
    double mid=0;
    double l=-1;
    double r=1;
    while(r-l>=0.000001){
        if(exp(mid)+mid<0){
            l=mid;
            mid=(l+r)/2;
        }
        else{
            r=mid;
            mid=(l+r)/2;
        }
    }
    printf("x=%.6lf",mid);
    return 0;
}