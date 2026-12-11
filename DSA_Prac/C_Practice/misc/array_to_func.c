#include <stdio.h>

void reset(int *);

int main(){
	int arr[3] = {15, 16, 17};
	reset(arr);

	for (int i=0; i<3; i++){
	printf("%d\n", arr[i]);

}

	return 0;
}


void reset(int ptr[]){
	* ptr = 0;
	* (ptr + 1) = 0;
	* (ptr + 2) = 0;
	

}
