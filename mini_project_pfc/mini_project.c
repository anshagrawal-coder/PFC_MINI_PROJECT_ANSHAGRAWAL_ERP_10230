#include<stdio.h>

int main(){
    int total_seconds;
    int hour,minutes,seconds;

    printf("enter the total_seconds");

    scanf("%d",&total_seconds);
    hour = total_seconds/3600;
    minutes = (total_seconds%3600)/60;
    seconds = total_seconds%60;

    printf("time(HH:MM:SS) = %02d:%02d:%02d\n" ,hour,minutes,seconds);

    return 0;

}



// sample ouput and input 
// enter the total_seconds=4800
// hour = 1
// minutes = 20
// secods = 00
// final output = 01:20:00