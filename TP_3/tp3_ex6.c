#include<stdio.h>

int main()
{
 int valeur_brute;
 float tension, echelle;

 printf("Valeur brute du can(0-4095) : ");
 scanf("%d",&valeur_brute);
 tension = (valeur_brute * 3.3)/4095;
 echelle = (tension * 100)/3.3;
 printf("Hexadeimal : %3x\n",valeur_brute);
 printf("Tension : %6.3f  V\n",tension);
 printf("Echelle : %5.1f  %%\n",echelle);
}
