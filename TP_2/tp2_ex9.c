#include<stdio.h>
#include<stdbool.h>
#include<limits.h>
int main()
{
unsigned char compteur = 250;
int max_jour_int = INT_MAX / (100 *60 * 60 *24);
int max_jour_uint = UINT_MAX / (1000 * 60 * 60 * 24);
compteur += 10;
printf(" %ld , %d\n",sizeof(char), compteur);
printf(" Le nombre de jours il atteint INT_MAX : %d\n", max_jour_int);
printf(" Le nombre de jours il atteint UINT_MAX : %d\n", max_jour_uint);
}
