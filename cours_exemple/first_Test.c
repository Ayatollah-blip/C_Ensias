#include<stdio.h>

int main(void)
{
int x=6;
int y;

y=--x;
y=x++;

x=y--;
x=(--y)+3;

printf("x = %d\n",x);
printf("y =%d\n",y);

return 0;
}
