/*
км/ч в м/с
Дана скорость v в км/ч, найдите скорость в м/с.

Дано: v целое число.

Найти: скорость в метрах в секунду.
*/


#include <stdio.h>

int main ()
{
    // float v_h, v_sec;
    int v_h;
    double  v_sec;


    scanf("%d", &v_h);

    v_sec = (double)(v_h * 1000) / 3600;

    printf("%f\n", v_sec);

    return 0;
}

