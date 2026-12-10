#include<stdio.h>

int main()
{
 int mois,annee, jours;

 printf("Mois et année : ");
 scanf("%d %d",&mois,&annee);



 switch(mois)
 {
	 case 1:
		 printf("Janvier");
		 break;
	 case 2	:
		 printf("Fevrier");
		 break;
	 case 3:
		 printf("Mars");
		 break;
	 case 4:
		 printf("Avril");
		 break;
	 case 5:
		 printf("Mai");
		 break;
	 case 6:
		 printf("Juin");
		 break;
 	 case 7:
		 printf("Juillet");
		 break;
 	 case 8:
		 printf("Aout");
		 break;
 	 case 9:
		 printf("Septembre");
		 break;
 	 case 10:
		 printf("Octobre");
		 break;
 	 case 11:
		 printf("Novembre");
		 break;
 	 case 12:
		 printf("Décembre");
		 break;
 }
 switch(mois)
 {
	 case 1: case 3: case 5: case 7: case 8: case 10: case 12:
		 jours = 31;
		 break;
	 case 4: case 6: case 9: case 11:
		 jours = 30;
		 break;
	 case 2:
		 jours = 29;
		 break;
 }
 printf(" %d : %d jours\n", annee, jours);
}
