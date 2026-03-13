#include <stdlib.h>
#include <stdio.h>
#include <string.h>


int main(int argc, char** argv) {
	if (argc <= 1) {
		printf("Usage: nprimes <N>\n");
		return 1;
	}

	int n = 0;
	for (int i = 0; i < strlen(argv[1]); i++) {
		if (argv[1][i] < '0' || argv[1][i] > '9') {
			printf("Argument must be an integer.\n");
			return 1;
		}
		n *= 10; n += argv[1][i] - '0';
	}

	int* a = (int*)malloc(sizeof(int) * n);
	for (int i = 0; i < n; i++) {
		a[i] = i;
	}
	/* n = 8
		a: 0   1   2   3   4   5   6   7
		i: 0   1   2   3   4   5   6   7
	*/
	a[0] = 0;
	a[1] = 0;


	for (int i = 2; i < n; i++) {
		while (a[i] == 0 && i < n) i++;
		for (int j = i << 1; j < n; j += i) {
			a[j] = 0;
		}
	}

	for (int i = 0; i < n; i++) {
		if (a[i] == 0) continue;
		printf("%d\n", a[i]);
	} printf("\n");


	free(a);

	return 0;
}
