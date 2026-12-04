#include <stdio.h>

int main() {
	int m,n;

	printf("Enter no of rows, columns: ");
	scanf("%d %d", &m, &n);
	
	int matrix[m][n];

	printf("Enter elements of matrix:\n");
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
	if (m != n) {
	printf("Matrix must be square matrix\n");
		return 0;
	}

	int isLowerTraingular = 1;

	for (int i = 0; i < m; i++) {
		for (int j = 0; j < m; j++) {
			if (j > i && matrix[i][j] != 0) {
				isLowerTraingular = 0;
				break;
			}
			}
	if (isLowerTraingular) {
		break;
	}
}
	if (isLowerTraingular) {
		printf("Lower triangular matrix\n");
		} else {
		printf("Not a lower triangular matrix\n");
		}
}