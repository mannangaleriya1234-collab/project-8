#include <stdio.h>

void printCubes(int n, int arr[n][n]) {
    printf("\nOutput:\nCubes of all elements:\n");
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int val = *(*(arr + i) + j);
            
            printf("%d ", val * val * val);
        }
        printf("\n"); 
    }
}

int main() {
    int n;

    printf("Input:\n");
    printf("Enter array's size: ");
    scanf("%d", &n);

    int a[n][n];

    printf("\nEnter array elements:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printCubes(n, a);

    return 0;
}