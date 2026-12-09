#include<stdio.h>

int main()
{
char C;

printf("Un Caractére : ");
scanf("%c",&C);

printf("Caractere : '%c'\n",C);
printf("Decimal : %d\n",C);
printf("Hexadecimal : %x\n", C);
printf("Octale : %o\n", C);
printf("Suivant :'%c'\n",C+1);

}
