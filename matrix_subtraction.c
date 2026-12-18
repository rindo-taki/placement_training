#include <stdio.h>

int main() {
    int n, m, a, b;

    if (scanf("%d %d", &n, &m) != 2 || n <= 0 || m <= 0) {
        printf("Invalid dimensions for first matrix.\n");
        return 1;
    }

    int arr[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("Invalid dimensions for second matrix.\n");
        return 1;
    }

    if (n != a || m != b) {
        printf("Matrix addition not possible: dimensions do not match.\n");
        return 1;
    }

    int arr1[a][b];
    for (int k = 0; k < a; k++) {
        for (int l = 0; l < b; l++) {
            scanf("%d", &arr1[k][l]); // Fixed: writing to arr1, not arr
        }
    }

    for (int q = 0; q < n; q++) {
        for (int r = 0; r < m; r++) {
            arr[q][r] = arr[q][r] -2 arr1[q][r];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}