#define VREF 3.3
#define PLEINE_ECH 4095
#include<stdio.h>

int main()
{
const int brute = 930;
double V1,T1, V2, T2;


V1 = brute * 3.3 / 4095;
T1 = (V1-0.5) * 100;
V2 = brute / PLEINE_ECH * VREF;
T2 = (V2-0.5) * 100;
printf(" la tension %.2f\n", V1);
printf(" la temperature %.2f\n", T1);
printf(" la tension %.2f\n", V2);
printf(" la temperature %.2f\n", T2);
printf(" la tension %.2f\n", V1);
printf(" la temperature %.2f\n", T1);
printf("la mesure en pourcentage entier de la pleine échelle %d %% \n", brute * 100 / PLEINE_ECH);
}
