//Traversing in an array.
#include<stdio.h>

int main(){
    int n,sum=0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }    
    printf("The array elements are:\n");
    for(int i = 0; i < n; i++){
        printf("The element at %d is: %d\n", i, arr[i]);
        sum += arr[i];
    }

    printf("Sum of all elements = %d\n", sum);
    
    return 0;
}