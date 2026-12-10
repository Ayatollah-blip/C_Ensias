#include<stdio.h>

int main()
{
	
	float a, b, x;
	char op;
        printf("Operation (a op b) : ");
	scanf("%f %c %f",&a,&op,&b);

	switch (op)
	{
		case ('+'):
			x = a + b;
			break;
		case ('-'):
			x = a - b;
			break;
		case ('*'):
			x = a * b;
			break;
		case ('/'):
			x = a / b;
			break;

	}
	printf("%.1f %c %.1f = %.2f\n",a,op,b,x);

}
