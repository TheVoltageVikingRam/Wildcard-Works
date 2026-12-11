#include <stdio.h>

void addThree(int *);


int main() {
	int  a = 5;
	printf("Inside main, value of a is %d\n", a);
	addThree(&a);
	printf("AFter addThree, value of a is %d\n", a);
	return 0;

}

void addThree(int * a){

	* a = * a+3;
	printf("Inside addThree, value of a: %d\n", * a);

}

