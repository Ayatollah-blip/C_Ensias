#include<stdio.h>

int main()
{
int x = 12, y = 30, z;

printf(" x = %d, y = %d Avant l'inversion \n",x,y);
x = x+y;
y=x-y;
x=x-y;
printf(" Apres l'inversion avec l'utilisation des operation +/- | x = %d, y = %d\n",x, y);
z=x;
x=y;
y=z;

printf(" Apres l'inversion x = %d, y = %d\n",x, y);

}
