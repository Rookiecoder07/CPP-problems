#include<stdio.h>

void selectionSort(int arr[], int n, char *arrP[]){
    for(int i =0; i<n-1; i++){
        int min = i;
        for(int j = i+1; j<n; j++){
            if(arr[j] < arr[min]){
                min = j;
            }
        }
        // swap numbers
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
       
        // swap process names
        char *tempP = arrP[i];
        arrP[i] = arrP[min];
        arrP[min] = tempP;
    }
}

void printArray(int arr[], int n){
    for(int i =0; i<n; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

void printProcess(char *arrP[], int n){
    for(int i=0; i<n; i++){
        printf("%s ", arrP[i]);
    }
    printf("\n");
}

void printsumArray(int arr[], int n){
    for(int i = 1; i<n; i++){
        arr[i] += arr[i-1];
    }
}

int main(){
    int arr[] = {3,1,4,2};
    char *arrP[] = {"P1","P2","P3","P4"};
    int n = sizeof(arr)/sizeof(arr[0]);

    printf("Original Array: ");
    printArray(arr,n);
    printProcess(arrP,n);

    selectionSort(arr,n,arrP);
     
    printf("Sorted Array: ");
    printArray(arr,n);
    printProcess(arrP,n);

    printf("Completion array: ");
    printsumArray(arr,n);
    printArray(arr,n);

    return 0;
}