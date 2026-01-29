#include <stdio.h>

int main()
{
	int i = 0; // initializes the variable i with 0. 
	float numbers[10] = { 3.3, 4.4, 5.2, 2.3, 4.5, 6.8, 9.8, 8.2, 7.5, 9.2 }; // declared an array
	float biggerNumbers[10] = {}; // declared an array
	float* source = numbers;  // declared a pointer variable 'source' which is assigned with first element of array
	                          // as first element of an array is treated as a pointer.
	float* copy = biggerNumbers;
	for (i = 0; i < 10; i++)
	{
		*copy = *source;   // this is dereferencing array to another.
		copy++;
		source++;
	}

	float* biggerStart = biggerNumbers; // pointer variable "biggerStart" points to first element of array "biggerNumbers".
	float* biggerEnd = copy;    // pointer variable "copy" points to last element of array "biggerNumbers".
	
	float* middle1 = biggerNumbers + 4;
	float* middle2 = middle1 + 1;

	/* following code will print middle1 and middle2 via deferencing operator.
	middle1 is getting reduced by 1 while middle2 is getting incremented by 1. and 
	hence getting the values.*/

	for (; middle1 >= biggerStart; middle1--, middle2++)
	{
		printf("%.1f\n", *middle1);
		printf("%.1f\n", *middle2);
	}
	return 0;
}