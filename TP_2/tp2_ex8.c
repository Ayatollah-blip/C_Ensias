#define CARTON 24
#define PALLET 40
#include<stdio.h>

int main()
{
 const int PIECE = 9985;
 int nbr_cr_pl = PIECE/CARTON;
 int nbr_pce_rst = PIECE%CARTON;
 int nbr_plt_cpl = nbr_cr_pl / PALLET;
 int nbr_cr_hrs_plt = nbr_cr_pl % PALLET;
 int nbr_ttl_ncs = (PIECE + CARTON - 1)/CARTON;
 printf("le nombre de cartons pleins : %d et le nombre de pièces restantes : %d\n", nbr_cr_pl, nbr_pce_rst);
 printf("le nombre de palettes complètes : %d et le nombre de cartons pleins hors palette :%d\n",nbr_plt_cpl, nbr_cr_hrs_plt);
printf("le nombre total de cartons nécessaires (arrondi supérieur, sans if) est : %d\n", nbr_ttl_ncs);
}
