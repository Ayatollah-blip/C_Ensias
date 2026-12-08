#include<stdio.h>

int main()
{
double cote = 12.678;
double x = -2.7;


printf("la cote tronquée à l’unité %d \n",(int)cote);
printf("la cote arrondie à l’unité la plus proche %d \n",(int)(cote + 0.5));
printf("la cote arrondie au centième %.2f \n",(int) (cote * 10)/10.0);
printf("la cote tronquée à l’unité %d \n",(int)(x + 0.5));

}
