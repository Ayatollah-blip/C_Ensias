#include <stdio.h>

int main(void)
{
    float t1 = 0, t2 = 0;

    fprintf(stderr, "[INFO] Lecture des capteurs T1 et T2\n");
    scanf("%f %f", &t1, &t2);

    printf("T1;%.1f\n", t1);
    printf("T2;%.1f\n", t2);

    float ecart = (t1 > t2) ? t1 - t2 : t2 - t1;
    fprintf(stderr, "[INFO] Ecart entre les capteurs : %.1f\n", ecart);

  
}
