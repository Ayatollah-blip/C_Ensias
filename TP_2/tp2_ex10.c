#include<stdio.h>
#include<stdbool.h>
#include<limits.h>
int main()
{
long secondes = 1000000;
int s,min,h, minutes, hours, jours;

s=secondes % 60;
minutes = secondes / 60;
min= minutes % 60;
hours = minutes / 60;
h= hours % 24;
jours = hours / 24;
printf("%ld s = %d j %d h %d min %d s\n",secondes, jours, h, min, s);
}
