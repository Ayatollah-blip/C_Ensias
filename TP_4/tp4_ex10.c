#include<stdio.h>

int main()
{
 float poids, prix;
 char region;

 scanf("%f %c",&poids,&region);
 if (poids < 1)
	 prix = poids * 30;
 else if (poids > 1 && poids < 5)
	 prix = poids * 50;
 else if (poids >5 && poids < 30)
	 prix = 50 * 5 + (poids - 5) * 56;
 else
 {
	 printf("envois par palette");
	 return 1;
 }
 switch(region)
 {
	 case ('N'): case('n'):
		 prix = prix ;
		 break;
	 case ('E'): case('e'):
		 prix = prix * 2.5;
		 break;
	 case ('I'): case('i'):
		 prix = prix * 4;
		 break;
 }
 printf( "Prix %.2f\n", prix);
}
