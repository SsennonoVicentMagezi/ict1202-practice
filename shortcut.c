#include <stdio.h>

int main(void)
{
    int x = 6;
    int y = x-- * 3;

    printf("Value of x = %d",x);
    printf("\nValue of x = %d", y);
    return 0;
}
