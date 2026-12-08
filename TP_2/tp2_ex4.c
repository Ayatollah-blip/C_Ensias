#include<stdio.h>

int main()
{
double c = 37.5;

double f1 = 9/5 * c + 32;
double f2 = 9.0/5 * c + 32;
double K = c + 273.15;

printf(" %.2f = 9/5 * %.2f + 32\n",f1,c);
printf(" %.2f = 9.0/5 * %.2f + 32\n",f2,c);
printf(" %.2f = c + 273.15\n", K);
}
