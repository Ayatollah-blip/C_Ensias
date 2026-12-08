#include<stdio.h>

int main()
{
int a = 47, b = 6;
int q = a/b, r = a%b;

printf("Somme : %d + %d = %d\n",a,b,a+b); 
printf("Produit : %d * %d = %d\n",a,b,a*b); 
printf("Difference : %d - %d = %d\n",a,b,a-b); 
printf("Quotient : %d / %d = %d\n",a,b,q);
printf("Reste : %d %% %d = %d\n",a,b, r); 
printf("Quotient : %d / %d = %f\n",a,b,(float) a/b); 
printf("Verification %d * %d + %d = %d\n", b, q, r, (b * q) + r);
}
