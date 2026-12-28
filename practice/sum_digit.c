#include <stdio.h>
int main()
{
    int n, sum = 0, avg = 0, res, digit;
    printf("Enter a number:");
    scanf("%d", &n);
    while (n > 0)
    {
        res = n % 10;
        sum = sum + res;
        n = n / 10;
        digit++;
    }
    printf("sum of digit=%d\n", sum);
    printf("count digit=%d\n", digit);
    // avg = sum / digit;
    // printf("avg of digit=%d",avg);
    return 0;
}
