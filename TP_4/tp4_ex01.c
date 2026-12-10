#include<stdio.h>

int main()
{
 int n,a;
 char c; 

 printf("Entier : ");
 n=scanf("%d%c",&a,&c);
  if (n==2 && c=='\n')
 {
  printf("%d est ",a);	 
 	if (a < 0)
  	{
		 printf("negatif et ");
  	}
 	else if(a==0)
 	{
		 printf("nul et ");
 	}
 	else
 	{
		 printf("positif et ");
 	}
 	if ((a%2) == 0)
 	{
		 printf("pair\n");
 	}
 	else
 	{
		 printf("impair\n");
 	}
 }
 else
 {
	 printf("saisie invalide\n");
	 return 1;
 }
 
}
