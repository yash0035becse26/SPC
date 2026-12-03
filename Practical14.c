#include <stdio.h>
int main()
{
    int num = 20;
    int bag = 0;
    for (int i = 0; i <= num; i++)
    {
        if (i % 2 == 0)
        {
            bag = bag + i;
        }
        printf("Total is %d\n", bag);
    }
    return 0;
}
