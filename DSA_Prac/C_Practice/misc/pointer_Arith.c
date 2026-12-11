#include <stdio.h>
int i;
int main(){


	int arr[3] = {15, 16, 17};
	for (i=0; i<3 ; i++ ) {
	printf("%d\n", arr[i]);
}

	int * ptr = arr;
	* ptr = 2;
	* (ptr + 1) = 3;
	* (ptr + 2) = 5;

 for (i=0; i<3 ; i++ ) {
        printf("%d\n", arr[i]);
}


	return 0;
}
