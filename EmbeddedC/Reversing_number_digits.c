# include <stdio.h>

int reverse(int x){
	int sum = 0;
	while(x>0){
		sum = sum + (x%10);
		sum = sum*10;
		x = x/10;
	}
	return sum/10;
}
int main(){
	printf("Reversing the digits of a number...\n");
	int n = 1234;
	printf("Original number %d \n",n);
	printf("Reversed number %d \n",reverse(n));
	return 0;
}