#include<stdio.h>

int main()
{
 int code,sinification;
 
 scanf("%d",&code);
 sinification = code / 100;
 printf("Code %03d : \n", code);
 switch(code)
 {
	 case (0):
		 printf("aucun défauti\n");
		 break;
	 case (101):case(102):
		 printf("bourrage de convoyeur 1 et 2\n");
		 break;
	 case (201):
		 printf("pressiond'air insufisant\n");
		 break;
	 case(301):
		 printf("arrét d'urgence actionné\n");
		 break;
	 case(302):
		 printf("porte de sécurité ouverte\n");
		 break;
	 default:
		 return 2;
 }
 switch (sinification)
 {
	 case (1):
		 printf("La gravité : mineur\n");
		 break;
	 case (2):
		 printf("La gravité : majeure\n");
		 break;
	 case (3):
		 printf("La gravité : critique\n");
 }
}
