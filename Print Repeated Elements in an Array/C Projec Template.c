#include <stdio.h>

int main() {
	int Numbers[8];
	for (int i = 0; i < 8; i++) {
		printf("Enter Numbers[%d] ", i);
		scanf("%d", &Numbers[i]);
	}
	int count;
	for (int j = 0; j < 8; j++) {
		count = 0;
		for (int k = j + 1; k < 8; k++) {
			if (Numbers[j] == Numbers[k])
				count ++ ;
		}
		if (count == 1)
			printf("%d\n", Numbers[j]);
	}
	return 0;
}