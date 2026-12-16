/*
Цена обеда
Студент хочет купить на обед в столовой 1 порцию риса за k_rice рублей и 2 салата за k_veg рублей каждый. 
Сколько стоит обед?
Дано:
 k_rice k_veg через пробел на одной строке. Все числа целые. Найти: цена обеда (1 целое число)
*/

#include <stdio.h>

int main() 
{
    int k_rice, k_veg, res;
    scanf("%d", &k_rice);
    scanf("%d", &k_veg);
    res = k_rice + 2 * k_veg;
    printf("%d", res);
    return 0;
}