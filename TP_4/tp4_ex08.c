#include<stdio.h>

int main()
{
 int t;

 scanf("%d",&t);
 if (t < -50 || t > 400)
   printf("DEFAUT CAPTEUR\n");
 else if(t < 150)
   printf("PRECHAUFAGE\n");
 else if(t <= 220 && t >= 150)
   printf("NORMAL\n");
 else if(t <= 250 && t > 220)
   printf("ALERTE, reduire la puissance\n");
 else if (t > 250)
   printf("ARRET D'urgence\n");
 }

