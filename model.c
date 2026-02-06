#include <stdio.h>
#include <signal.h>
#include <stdlib.h>
#define r0 return 0

void ifProblem(int signal){
    puts("[!] Some Problem occured..exiting!");
    exit(EXIT_FAILURE);
}

int sigma(int *Array, int size){
    int sum = 0;
    for (int index = 0; index < size; index++){
        sum += Array[index];
    }
    return sum;
}

int main(void){
    signal(SIGSEGV,ifProblem);
    
    int AGES[] = {24,21,56,34,63,89,70,67,80};
    int PENSION[] = {0,0,0,0,400,500,940,300,900};

    float AgesDash,PensionDash;
    AgesDash = ((float)sigma(AGES, sizeof(AGES)/sizeof(int))) / (sizeof(AGES)/sizeof(int));
    PensionDash = ((float)sigma(PENSION, sizeof(PENSION)/sizeof(int))) / (sizeof(PENSION)/sizeof(int));
    
    double slopeN,slopeD;
    for(int index = 0 ; index < 9 ; index++){
        slopeN+=((AGES[index]-AgesDash)*(PENSION[index]-PensionDash));
        slopeD+=((AGES[index]-AgesDash)*(AGES[index]-AgesDash));
    }
    double net_Slope = slopeN/slopeD;
    printf("Slope: %.2f\n",net_Slope);

    double C = (PensionDash-((net_Slope)*(AgesDash)));
    printf("Model training complete!\n\tResulting Eqn:\n\n\t\tY = (%.2f)X + (%.2f)\n\n",net_Slope,C);
    r0;
}
