#include<stdio.h>

int main()
{
 int etat_actuel, niveau;

 scanf("(%d ; %d)",&niveau,&etat_actuel);
 if ( niveau <= 100)
{
 if ( niveau <= 20)
	 printf("démarer la pompeé\n");
 else if (niveau >= 80)
	 printf("arréter la pompe\n");
 else
	 if (etat_actuel == 1)
	 	printf("garder la pompe en marche\n");
 	 else if (etat_actuel == 0)
		 printf("garder la pompe en arret\n");
 	 else
		 printf("Invalid !!!\n");
}
else
{
	printf("Invalid !!!i\n");
}
}
