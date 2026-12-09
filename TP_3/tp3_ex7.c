#include<stdio.h>

int main()
{
 float T= 0.0;
 int H= 0,P= 0;

 int n = scanf(" T=%f;H=%d;P=%d", &T, &H, &P);
 printf("Le nombre de champs lus : %d\n", n);
 printf("Temperature : %5.1f\n", T);
 printf("Humidité : %5d\n", H);
 printf("Pression : %5d\n", P);
 return 0;

}
