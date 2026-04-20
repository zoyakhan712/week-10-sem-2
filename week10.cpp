#include <stdio.h>
#include <string.h>


void insertionSort(int arr[], int n) {
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}


void bubbleSort(char arr[], int n) {
    int i, j;
    char temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}


void selectionSort(int arr[], int n) {
    int i, j, min, temp;
    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min])
                min = j;
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}


void quickSort(char arr[], int low, int high) {
    int i = low, j = high;
    char pivot = arr[(low + high) / 2];
    char temp;

    while (i <= j) {
        while (arr[i] < pivot)
            i++;
        while (arr[j] > pivot)
            j--;

        if (i <= j) {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }

    if (low < j)
        quickSort(arr, low, j);
    if (i < high)
        quickSort(arr, i, high);
}


void printIntArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void printCharArray(char arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%c ", arr[i]);
    printf("\n");
}


int main() {
    int intArr[100], n1;
    char charArr[100];
    int n2;

    
    printf("Enter number of integers: ");
    scanf("%d", &n1);
    printf("Enter integers:\n");
    for (int i = 0; i < n1; i++)
        scanf("%d", &intArr[i]);

    insertionSort(intArr, n1);
    printf("After Insertion Sort:\n");
    printIntArray(intArr, n1);

    
    selectionSort(intArr, n1);
    printf("After Selection Sort:\n");
    printIntArray(intArr, n1);

    
    printf("\nEnter number of characters: ");
    scanf("%d", &n2);
    printf("Enter characters:\n");
    for (int i = 0; i < n2; i++)
        scanf(" %c", &charArr[i]);

    bubbleSort(charArr, n2);
    printf("After Bubble Sort:\n");
    printCharArray(charArr, n2);

    
    quickSort(charArr, 0, n2 - 1);
    printf("After Quick Sort:\n");
    printCharArray(charArr, n2);

    return 0;
}
