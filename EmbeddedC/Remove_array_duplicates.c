# include <stdio.h>

// popular technique: 2 pointers.
/* we will use 2 pointers to traverse the array. 
   one pointer will point to the last unique element and the other pointer will traverse the array.
   if the element pointed by the second pointer is not equal to the element pointed by the first 
   pointer, we will increment the first pointer and copy the element pointed by the second pointer
   to the position pointed by the first pointer. this way we will have all unique elements in the
   beginning of the array and we can print them.
*/
void remove_duplicate(int size, int arr[]){
	int j = 0; // will contain information about number of unique elements
	int i; // used for traversing the array 
	for(i=1; i<size; i++){
		if(arr[j]!=arr[i]){
			j++; // increment j to point to next unique element
    		arr[j] = arr[i]; // we dont need to swap since array is already sorted.
		}
	}
	// now print the array. the unique elements are from index 0 to j.
	for(int k=0; k<j+1; k++){
		printf("%d ",arr[k]);
	}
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
	remove_duplicate(size,arr);
	return 0;
}