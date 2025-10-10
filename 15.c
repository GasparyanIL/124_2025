#include "15.h"

int main(void) {
	
	int res;
	FILE* f = fopen("input.txt", "r");
	if (f == NULL) {
		printf("File error\n");
		return -1;
	}

	res = Sum_Even_Or_Odd(f);

	if (res == 0) printf("\nEven\n");
	if (res == 1) printf("\nOdd\n");
	if (res == 2) printf("\nEqual\n");

	return 0;
}