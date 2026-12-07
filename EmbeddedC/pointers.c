# include <stdio.h>

int calculate(int *a, int *b){
	return (*a + *b); // * operator is dereferencing operator used to get the value.
}
int main(){
	int a = 2;
	int b = 3;
	int *a_int = &a; // & is referencing operator used to point.
	int *b_int = &b;
	int sum = calculate(a_int, b_int); // pass by reference.
	printf("Sum of numbers is %d",sum);
	return 0;
}