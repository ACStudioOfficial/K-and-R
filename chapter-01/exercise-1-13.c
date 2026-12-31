#include <stdio.h>

int main(void)
{
    int c;
    int a = 0;
    int histogram[21] = {0};

    while ((c = getchar()) != EOF)
    {
        if (c != ' ' && c != '\t' && c != '\n')
        {
            a++;
        }
        else
        {
            if (a <= 20 && a > 0)
            {
                histogram[a]++;
            }

            a = 0;
        }
    }

    if (a > 0 && a <= 20)
    {
        histogram[a]++;
    }
    for (int i = 1; i <= 20; i++)
    {
        printf("%2d | ", i);

        for (int j = histogram[i]; j > 0; j--)
        {
            putchar('*');
        }

        putchar('\n');
    }
    return 0;
}
