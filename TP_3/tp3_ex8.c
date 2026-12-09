#include<stdio.h>

int main()
{
 int vis_M6_qt = 0,ecrou_M6_qt =0 ,rondelle_qt=0;
 float vis_M6_pu = 0, ecrou_M6_pu = 0, rondelle_pu = 0;
 float total_vis = 0, total_ecrou = 0, total_rondelle = 0;
 float total_HT = 0, TVA = 0 , total=0;

 
 scanf("%d %f",&vis_M6_qt,&vis_M6_pu);
 scanf("%d %f",&ecrou_M6_qt,&ecrou_M6_pu);
 scanf("%d %f",&rondelle_qt,&rondelle_pu);

 total_vis = vis_M6_qt*vis_M6_pu;
 total_ecrou = ecrou_M6_qt*ecrou_M6_pu;
 total_rondelle = rondelle_qt*rondelle_pu;
 total_HT = total_vis + total_ecrou + total_rondelle;
 TVA = 20 * total /100;
 total = total_HT + TVA;
  
 printf("Article\t|\tQte|\tP.U|\tTotal\n");
 printf("----------------------------------------\n");
 printf("Vis M6\t|\t%d|\t%.2f|\t%.2f\n",vis_M6_qt,vis_M6_pu,total_vis);
 printf("Ecrou M6|\t%d|\t%.2f|\t%.2f\n",ecrou_M6_qt,ecrou_M6_pu,total_ecrou);
 printf("Rondelle|\t%d|\t%.2f|\t%.2f\n",rondelle_qt,rondelle_pu,total_rondelle);
 printf("----------------------------------------\n");
 printf("\t\tTotale HT :\t%.2f\n", total_HT);
 printf("\t\tTVA 20%%\t :\t%.2f\n",TVA);
 printf("\t\tTotal\t  :\t%.2f\n",total);
}
