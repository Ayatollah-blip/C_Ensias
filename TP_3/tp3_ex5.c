#include<stdio.h>

int main()
{
 int lot;
 char ligne_prod;
 float masse;

 printf(" numero de lot : ");
 scanf("%d",&lot);
 printf("Lettre de la ligne de production : ");
 scanf(" %c",&ligne_prod);
 printf("La masse du lot : ");
 scanf("%f", &masse);
 printf("\n");
 printf("`\n");
 printf("================================\n");
 printf("\t ETIQUETTE DE LOT\n");
 printf("--------------------------------\n");
 printf("Lot\t: %05d\n",lot);
 printf("Ligne\t: %c\n",ligne_prod);
 printf("Masse\t:\t%08.3f kg\n",masse);
 printf("Ref.\t: %c-%05d\n",ligne_prod,lot);
 printf("--------------------------------\n");

}
