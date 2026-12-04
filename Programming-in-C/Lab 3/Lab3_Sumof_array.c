#include <stdio.h>
int main() {
int n;
	scanf("%d",&n);
	int positive_sum = 0;
	int negative_sum = 0;

	for (int i = 0; i < n; i++) {
		int val;
		scanf("%d", &val);

		if(val > 0) {
			positive_sum += val;
		}
		if (val < 0) {
			negative_sum += val;
		}
	}
	printf("%d\n",positive_sum);
	printf("%d\n",negative_sum);
	return 0;
}
