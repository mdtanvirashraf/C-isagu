// lsagu
#include <stdio.h>

int main()
{
    int n1, n2, a, gasagu, lasagu;
    printf("Gsagu ninnay 1 st number: ");
    scanf("%d", &n1);
    printf("Gsagu ninnay 2 nd number: ");
    scanf("%d", &n2);
    for (a = 1; a <= n1 && a <= n2; a++)
    {
        if (n1 % a == 0 && n2 % a == 0)
        {
            printf("%d ,", a);
            gasagu = a;
        }
    }
    printf("\n");
    printf("GASAGU =%d\n", gasagu);
    lasagu = n1 * n2 / gasagu;
    printf("LSAGU =%d", lasagu);
    return 0;
}
