#include <stdio.h>

#define MAX_SIZE 200

void mergeArrays(int arr1[], int n1, int arr2[], int n2, int merged[]) {
    for (int i = 0; i < n1; i++)
        merged[i] = arr1[i];
    for (int i = 0; i < n2; i++)
        merged[n1 + i] = arr2[i];
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr1[MAX_SIZE], arr2[MAX_SIZE], merged[MAX_SIZE];
    int n1, n2;

    printf("Enter number of elements in 1st array: ");
    scanf("%d", &n1);
    printf("Enter %d elements:\n", n1);
    for (int i = 0; i < n1; i++)
        scanf("%d", &arr1[i]);

    printf("Enter number of elements in 2nd array: ");
    scanf("%d", &n2);
    printf("Enter %d elements:\n", n2);
    for (int i = 0; i < n2; i++)
        scanf("%d", &arr2[i]);

    printf("\n1st Array: ");
    printArray(arr1, n1);

    printf("2nd Array: ");
    printArray(arr2, n2);

    mergeArrays(arr1, n1, arr2, n2, merged);

    printf("Merged Array: ");
    printArray(merged, n1 + n2);

    return 0;
}