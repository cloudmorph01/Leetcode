#include <stdio.h>
int main()
{
    int n, rev = 0;
    int count = 0;
    printf("Enter a Number:");
    scanf("%d", &n);
    while (n > 0)
    {
        int rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
        // printf("your reverse order=%d", rev);
        if (rev % 2 != 0)
        {
            count++;
        }
    }
    printf("odd digit=%d\n", count);
    printf("your odd digit num=%d", rev);

    return 0;
}
