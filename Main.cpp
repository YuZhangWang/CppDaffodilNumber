/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:12:38
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>
#include <math.h>

int main()
{
    int A, B, C, D;
    for (A = 100; A < 1000; A++)
    {
        B = A / 100;
        C = (A / 10) % 10;
        D = A % 10;
        if (A == pow(B, 3) + pow(C, 3) + pow(D, 3))
        {
            printf("%6d\n", A);
        }
    }
    return 0;
}