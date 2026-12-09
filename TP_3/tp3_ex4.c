#include<stdio.h>

int main()
{
 int duree,s,m,h;
 
 printf("Duree de fonctionnement (s) : ");
 scanf("%d", &duree);
 s = duree % 60;
 m = (duree / 60) % 60;
 h = (duree / (60 * 60));
 printf("%02d:%02d:%02d\n",h,m,s); 

}
