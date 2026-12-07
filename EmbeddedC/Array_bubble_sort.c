# include <stdio.h>

int print_array(int arr[], int size){
	for(int i=0;i<size;i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
	return 0;
}

void bubble_sort(int arr[], int size){
	for (int i=0; i<size; i++){
		for (int j = 0; j< i; j++){
			if (arr[i] > arr[j]){
				int temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}	
		}
	}
}

int main(){
	printf("Sorting an array from ascending to descending...\n");
	int n[6] = {8, 4, 90, 23, 0, -4};
	printf("Unsorted array...\n");
	print_array(n,6);
	bubble_sort(n,6);
	printf("Sorted array...\n");
	print_array(n,6);
	return 0;
}

