#include<stdio.h>
#include<math.h>
int main()
{
 int a,b,c, delta, x;
 float x1,x2;

 scanf("%d %d %d",&a, &b, &c);

 delta = pow(b,2) - 4 * a * c;
 if (delta == 0)
 {
	 x = - b / (2 * a);
	 printf("Equation contient une seule solution :\n ** x = %d\n",x);
 }
 else if(delta > 0)
 {
	 x1 = (- b - sqrt(delta)) / (2 * a);
	 x2 = (-b + sqrt(delta)) / (2 * a);
	 printf("Equation contient deux solution reel : \n ** x1 = %.2f \n ** x2 = %.2f\n",x1, x2);
 }
 else
 {
	 printf("Equation contient deux solution imaginaire : \n ** x1 = %d + i %.2f  \n ** x2 = %d - i %.2f\n",b/(2*a), sqrt(-delta)/(2 * a),b/(2*a), sqrt(-delta)/(2 * a));
 }

}
