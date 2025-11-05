#include <stdio.h>

int main() {
    int a[2][2] = {{1, 2}, {3, 4}};
    
    printf("Original:\n");
    for (int i = 0; i < 2; i++)
        printf("%d %d\n", a[i][0], a[i][1]);

    printf("Transpose:\n");
    for (int i = 0; i < 2; i++)
        printf("%d %d\n", a[0][i], a[1][i]);

    return 0;
}

