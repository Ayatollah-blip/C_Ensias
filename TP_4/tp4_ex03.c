#include<stdio.h>

int main()
{
 int x;
 
 scanf("%d",&x);
 if (x > 0)
 {
  	if( ((x % 4) == 0 && (x % 100) != 0) || ((x % 400) == 0))
	{
		printf("%d est bissextile, son nombre de jours est 366\n",x);
	}
 }
 else
 {
	 return 1;
 }
}
