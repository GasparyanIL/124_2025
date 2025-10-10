#include "15.h"

int Sum_Even_Or_Odd(FILE* f) {

	int a, sum_even = 0, sum_odd = 0, n = 1;
	int* arr;
	if (fscanf(f, "%d", &a) != 1) {
		printf("\nFile is emty\n");
		return -1;
	}

	arr = (int*)malloc(sizeof(int));
	arr[0] = a;

	while (fscanf(f, "%d", &a) == 1) {
	
		n++;
		arr = (int*)realloc(arr, sizeof(int) * n);
		arr[n - 1] = a;
		
	}

	for (int i = 0; i < n; i++) {
		if (arr[i] % 2 == 0) sum_even += arr[i];
		else sum_odd += arr[i];
	}

	free(arr);

	if (sum_even == sum_odd) return 2;
	if (sum_even > sum_odd) return 0;
	return 1;

}