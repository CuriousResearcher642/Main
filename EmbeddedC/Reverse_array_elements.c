# include <stdio.h>

int print_array(int arr[], int size){
	for(int i=0;i<size;i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
	return 0;
}

void reverse_array(int arr[], int reversed[], int size){
	for(int j=0; j<size; j++){
		reversed[j] = arr[size-1-j];
	}
}

int main(){
	printf("Reversing the elements of an array...\n");
	int n[5] = {1,2,3,4,5};
	printf("Original array\n");
	print_array(n,5);
	int n_reversed[5];
	reverse_array(n, n_reversed, 5);
	printf("Reversed array\n");
	print_array(n_reversed,5);
	return 0;
}

