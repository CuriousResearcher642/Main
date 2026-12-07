# include <stdio.h>

int search(int target,int size, int arr[]){
	int index_min = 0;
	int index_max = size-1;
	int index_mid = (index_min+index_max)/2;
	while(index_min<=index_max){
		if(target==arr[index_mid]){
			return index_mid;
		}
		else if(target > arr[index_mid]){
			index_min = index_mid + 1;
			index_mid = (index_min+index_max)/2;
		}
		else if(target < arr[index_mid]){
			index_max = index_mid - 1;
			index_mid = (index_min+index_max)/2;
		}
		
	}
	return -1; // this is needed as an edge case so that if target is not present, function returns -1
}


int main(){
	// accept the array from user
	printf("Enter size of array\n");
	int size;
	scanf("%d",&size);
	printf("Enter array elements separated by space\n");
	int arr[size];
	for(int i=0; i<size; i++){
		scanf("%d",&arr[i]);
	}
	int target;
	printf("Enter number that you want to search\n");
	scanf("%d",&target);
	int target_pos = search(target,size,arr);
	printf("Number present at %d position",target_pos);
	return 0;
}