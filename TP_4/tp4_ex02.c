#include<stdio.h>

int main()
{
 float a,b,c;

 scanf("%f %f %f",&a,&b,&c);

 if (a>b && a >c)
 {
	printf("Le plus grand est %.2f\n",a);
 }
 else if (b>c)
 {
	printf("Le plus grand est %.2f\n",b);

 }
 else
 { 
 printf("Le plus grand est %.2f\n",c);
 }
 float high = (a>b && a > c)? a : (b>c)?b:c;
 printf("le plus avec l'operation ternaire est : %.2f\n",high);
}
