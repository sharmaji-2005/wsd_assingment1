#include <stdio.h>
int run_example(int i, int j)
{
    int quotient = i / j;
    int next_multiple = (quotient+1) * j;
    return next_multiple;
}

int main()
{
    int i,j;
    printf("enter i:");
    scanf("%d", &i);
    printf("enter j:");
    scanf("%d", &j);
    printf("Next multiple of %d after %d is %d\n", j, i, run_example(i, j));
	return 0;
}