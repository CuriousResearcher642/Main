# include <stdio.h>
// using recursive functions...
float calculate_fact(int n){
	if (n == 1 | n==0){
		return 1;
	}
	else{
		return n*calculate_fact(n-1);
	}
}


int main(){
	printf("Factorial of number...\n");
	int n;
	printf("Enter number >= 0\n");
	scanf("%d",&n);
	int result = calculate_fact(n);
	printf("Factorial of %d is %d",n,result);
	return 0;
}