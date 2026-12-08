#include<stdio.h>
#include<stdbool.h>
#include<limits.h>
int main()
{
printf("Ce programme affiche le type et la taille\n");
printf("\t - Char : %zu Octets\n",sizeof(char));
printf("\t - Short : %zu Octets\n",sizeof(short));
printf("\t - Int : %zu Octets\n",sizeof(int));
printf("\t - Long : %zu Octets\n",sizeof(long));
printf("\t - Long long : %zu Octets\n",sizeof(long long));
printf("\t - float : %zu Octets\n",sizeof(float));
printf("\t - Double : %zu Octets\n",sizeof(double));
printf("\t - Long double : %zu Octets\n",sizeof(long double));
printf("\t - Bool : %zu Octets\n",sizeof(bool));
printf("\n Ce programme affiche les constantes INT_MIN, INT_MAX, UINT_MAX, CHAR_MIN et CHAR_MAX\n");
printf("\t - INT_MIN : %d\n",INT_MIN);
printf("\t - INT_MAX : %d\n",INT_MAX);
printf("\t - UINT_MAX : %u\n",UINT_MAX);
printf("\t - CHAR_MIN : %d\n",CHAR_MIN);
printf("\t - CHAR_MAX : %d\n",CHAR_MAX);
printf("\n Ce Programme affiche sizeof ('A'), sizeof (3.0 f ) et sizeof (3 + 2.5)\n");
printf("\t Sizeof('A') : %zu Octets\n", sizeof('A'));
printf("\t Sizeof(3.0 f) : %zu Octets\n", sizeof(3.0f));
printf("\t Sizeof(3 + 2.5) : %zu Octets\n", sizeof(3+2.5));

}
