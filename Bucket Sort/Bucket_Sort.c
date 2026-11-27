#include <stdio.h>
#include <stdlib.h>

void bucket_sort( int a[], int d[], int nmbr, int kmin, int kmax) { 
	int idx1, idx2, idx3; 
	for( idx1 = kmin; idx1 <= kmax; idx1++ ){ 
		d[idx1 - kmin] = 0; //стъпка 1 
	} 
	for( idx1 = 0; idx1 < nmbr; idx1 ++){ 
		d[a[idx1] - kmin] = d[a[idx1] - kmin] + 1; // стъпка 2 
	} 
	idx3 = 0;

 	for( idx1=kmin; idx1 <= kmax; idx1++ ){ 
 	// стъпка 3 
 		for(idx2=1; idx2<=d[idx1 - kmin]; idx2++ ){
			a[idx3] = idx1; 
			idx3++; 
	 	} 
 	} 
}

int main(){
	
	FILE *file = fopen("C:\\Users\\USER103\\Documents\\Aleksandar_Stoilov\\data.txt", "r");
	if(file == NULL) {
		perror("failed to read file");
		return 1;
	}
	int arr[30];
	int i = 0, min, max;
	printf("Array before sort: ");
	while(fscanf(file, "%d", &arr[i]) == 1){
		printf("%d, ", arr[i]);
		if(i == 0){
			min = arr[i];
			max = arr[i];
		}
		else{
			if(arr[i] < min) min = arr[i];
			if(arr[i] > max) max = arr[i];
		}
		i++;
	}
	int range[max-min+1];
	bucket_sort(arr, range, 30, min, max);
	printf("\nArray after sort: ");
	for(int i = 0; i < 30; i++){
		printf("%d, ", arr[i]);
	}

}