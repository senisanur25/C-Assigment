#include <stdio.h>
#include <stdlib.h>


int main() {
    int age;
    int maximumHeartRate;
    double mintarget;
    double maxtarget;

    printf("please enter your age\n");
    scanf("%d", &age);

    maximumHeartRate =220 - age;
    mintarget =maximumHeartRate *0.50;
    maxtarget=maximumHeartRate *0.85;

    printf("your maximum heart rate is %d\n",maximumHeartRate);
    printf("your target heart rate is between %.1f and %.1f",mintarget,maxtarget);


    return(0);
} 

