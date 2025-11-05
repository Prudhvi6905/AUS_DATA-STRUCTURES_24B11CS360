#include <stdio.h>

int main() {
    int arr[2][2][2], i, j, k;

    // Input
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            for (k = 0; k < 2; k++)
                scanf("%d", &arr[i][j][k]);

    // Output
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            for (k = 0; k < 2; k++)
                printf("arr[%d][%d][%d] = %d\n", i, j, k, arr[i][j][k]);

    return 0;
}

