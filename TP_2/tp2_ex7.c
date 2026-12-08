#include<stdio.h>

int main()
{
const int presse_ouverte = 480, temps_arret = 45, cadence = 2, pieces_produites = 780, pieces_bonnes = 741;

int temps_fct = presse_ouverte - temps_arret;
double Disponibilité = (double)temps_fct/presse_ouverte ;
double Qualité = (double)pieces_bonnes / pieces_produites ;
double Performance = (double)pieces_produites /(temps_fct * cadence) ;
double TRS = Disponibilité * Qualité * Performance ;

printf("Disponibilité %.2f %%\n", Disponibilité * 100);
printf("Qualité %.2f %%\n", Qualité * 100);
printf("Performance %.2f %%\n", Performance * 100);
printf("TRS %.2f %% \n", TRS * 100);
printf("fonctionnement / ouverture (sans cast) : %d\n", temps_fct/presse_ouverte);
}
