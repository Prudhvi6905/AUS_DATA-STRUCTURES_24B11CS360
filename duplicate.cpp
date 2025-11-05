#include <stdio.h>

int main() {
    int a[] = {1, 2, 3, 2, 4, 1};
    int i, j;

    for (i = 0; i < 6; i++)
        for (j = i + 1; j < 6; j++)
            if (a[i] == a[j])
                printf("Duplicate: %d\n", a[i]);

    return 0;
}

