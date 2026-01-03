#include <stdio.h>

int main() {
    int rows, cols;
    int grid[100][100]; 

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    printf("\nEnter elements of the grid (0 = Safe, 1 = Danger):\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &grid[i][j]);
        }
    }

    printf("\nScanning the grid for danger zones...\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (grid[i][j] == 1) {
                printf("⚠️ Danger Zone found at position: Row %d, Column %d\n", i, j);
            }
        }
    }

    return 0;
}