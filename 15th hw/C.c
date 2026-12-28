#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(void){
    char day[7][4] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};
    int high[7] = {12, 15, 9, 10, 14, 18, 13};
    int low[7]  = {3, 5, -2, 1, 4, 7, 2};

    FILE *fp=fopen("temp.txt","w+");
    if(fp==NULL){
        printf("cannot open temp.txt\n");
        exit(0);
    }
    for(int i=0;i<7;i++){
        fprintf(fp,"%s %d %d\n",day[i],high[i],low[i]);
    }

    rewind(fp);

    char buf[4];
    int h,l;
    int dayCount=0;
    int sumHigh=0,sumLow=0;
    int maxHigh=-0x3fffff,minLow=0x3fffff;
    char maxHighDay[4],minLowDay[4];
    printf("Day High  Low Diff\n");
    while(fscanf(fp,"%s %d %d",buf,&h,&l)==3){
        int diff=h-l;
        printf("%-3s %4d %4d %4d\n",buf,h,l,diff);
        dayCount++;
        sumHigh+=h;
        sumLow+=l;
        if(h>maxHigh){
            maxHigh=h;
            strcpy(maxHighDay,buf);
        }
        if(l<minLow){
            minLow=l;
            strcpy(minLowDay,buf);
        }
    }
    fclose(fp);

    printf("Days: %d\n",dayCount);
    printf("Highest: %d (%s)\n",maxHigh,maxHighDay);
    printf("Lowest: %d (%s)\n",minLow,minLowDay);
    printf("Average high: %.1f,average low: %.1f\n",(float)sumHigh/dayCount,
(float)sumLow/dayCount);
    return 0;
}