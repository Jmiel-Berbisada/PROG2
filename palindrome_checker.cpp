#include<stdio.h>



int Sizearray(){
	
	int size;
	printf("Enter The Size of the Array ");
	scanf("%d", &size);
	return size;	
}

void Arrayelements(int arr[], int size){
	
	printf("Enter the %d element/s of the Array: \n", size);
	
	for(int i = 0; i < size; i++){
		
		printf("Element %d: ", i + 1);
		scanf("%d", &arr[i]);
	}
}

int isPalindrome(int arr[], int size){
	
	int *start = arr;
	int *end = arr + (size - 1);
	
	while(start < end){
			
	if (*start != *end)
	{
		return 0;
	}
	start++;
	end--;	
	}
}




int main(){
	
	int size = Sizearray();
	int arr[size];
	Arrayelements(arr, size);
	
	
	if(isPalindrome(arr, size))
	{
		printf("\nThe Array is a Palindrome!!!\n");
	}
	else
	{
		printf("\nThe Array is unfortunately not a Palindrome");
	}
		
	return 0;
}