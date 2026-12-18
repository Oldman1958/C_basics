/*
♟ Площадь прямоугольника
Даны длины сторон прямоугольника.

Напечатайте его площадь.
*/

#include <stdio.h>

int main()
{
    float width, hight, res;

    scanf("%f %f", &width, &hight);

    res = width * hight;

    printf("%f", res);

    return 0;
}