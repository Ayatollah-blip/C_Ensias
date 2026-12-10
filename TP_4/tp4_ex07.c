#include<stdio.h> 

int main()
{
 float mesure, tolerance;
 

 scanf("%f",&mesure);

 if (mesure > 25.2 || mesure < 24.8)
 {
	tolerance = mesure - 25;
	printf("écart a la cote nominale : %.3f\n- Décision : REBUT\n",tolerance);
 }
 else if ((mesure >= 25 && mesure <= 25.05) || (mesure >= 24.95 && mesure <= 25 ))
{
	tolerance = mesure - 25;
	printf("écart a la cote nominale : %.3f\n- Décision : CONFORME\n",tolerance); 
}

 else if ((mesure >= 25 && mesure <= 25.20) || (mesure >= 24.80 && mesure <= 25 ))
 {
	tolerance = mesure - 25;
	printf("écart a la cote nominale : %.3f\n- Décision : A retoucher\n",tolerance);
 }
}
