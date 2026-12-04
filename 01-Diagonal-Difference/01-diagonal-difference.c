
#include <stdio.h>
#include <stdlib.h>

int diagonalDifference(int n, int arr[n][n]) {
    int primary = 0;
    int secondary = 0;

    for (int i = 0; i < n; i++) {
        primary += arr[i][i];
        secondary += arr[i][n - 1 - i];
    }

    return abs(primary - secondary);
}

int main() {
    int arr1[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {9, 8, 9}
    };

    int arr2[2][2] = {
        {1, 2},
        {3, 4}
    };

    printf("%d\n", diagonalDifference(3, arr1));
    printf("%d\n", diagonalDifference(2, arr2));

    return 0;
}

