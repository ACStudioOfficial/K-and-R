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
    int max = 0;
    if (a > 0 && a <= 20)
    {
        histogram[a]++;
    }
    for (int i = 1; i <= 20; i++)
    {
        if (max < histogram[i])
        {
            max = histogram[i];
        }
    }
    for (int level = max; level > 0; level--)
    {
        for (int i = 1; i <= 20; i++)
        {
            if (histogram[i] >= level)
            {
                putchar('*');
            }
            else
            {
                putchar(' ');
            }
        }

        putchar('\n');
    }
    return 0;
}
