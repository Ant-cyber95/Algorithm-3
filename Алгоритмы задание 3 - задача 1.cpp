#include <iostream>


void merge(int* arr, int left, int mid, int right) 
{
    
    int n1 = mid - left + 1;
    int n2 = right - mid;
    

    int* leftArr = new int[n1];
    int* rightArr = new int[n2];
    

    for (int i = 0; i < n1; i++) {
        leftArr[i] = arr[left + i];
    }
    for (int j = 0; j < n2; j++) {
        rightArr[j] = arr[mid + 1 + j];
    }
    

    int i = 0;      
    int j = 0;      
    int k = left;   
    
    while (i < n1 && j < n2) {
        if (leftArr[i] <= rightArr[j]) {
            arr[k] = leftArr[i];
            i++;
        } else {
            arr[k] = rightArr[j];
            j++;
        }
        k++;
    }
    

    while (i < n1) {
        arr[k] = leftArr[i];
        i++;
        k++;
    }
    

    while (j < n2) {
        arr[k] = rightArr[j];
        j++;
        k++;
    }
    
    
    delete[] leftArr;
    delete[] rightArr;
}


void mergeSortRecursive(int* arr, int left, int right) {
    if (left < right) {
        
        int mid = left + (right - left) / 2;
        

        mergeSortRecursive(arr, left, mid);
        mergeSortRecursive(arr, mid + 1, right);
        
       
        merge(arr, left, mid, right);
    }
}


void merge_sort(int* arr, int size) {
    if (size <= 1) {
        return;  
    }
    mergeSortRecursive(arr, 0, size - 1);
}


void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}


void copyArray(int* source, int* dest, int size) {
    for (int i = 0; i < size; i++) {
        dest[i] = source[i];
    }
}

int main() 
{
    
    int arr1[] = {3, 43, 38, 29, 18, 72, 57, 61, 2, 33};
    int arr2[] = {88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74};
    int arr3[] = {24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62};
    
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int size3 = sizeof(arr3) / sizeof(arr3[0]);
    
    
    int copy1[100], copy2[100], copy3[100];
    copyArray(arr1, copy1, size1);
    copyArray(arr2, copy2, size2);
    copyArray(arr3, copy3, size3);
    
    
    std::cout << "Массив 1 (до сортировки): ";
    printArray(arr1, size1);
    merge_sort(copy1, size1);
    std::cout << "Массив 1 (после сортировки): ";
    printArray(copy1, size1);
    std::cout << std::endl;
    
    
    std::cout << "Массив 2 (до сортировки): ";
    printArray(arr2, size2);
    merge_sort(copy2, size2);
    std::cout << "Массив 2 (после сортировки): ";
    printArray(copy2, size2);
    std::cout << std::endl;
    
    
    std::cout << "Массив 3 (до сортировки): ";
    printArray(arr3, size3);
    merge_sort(copy3, size3);
    std::cout << "Массив 3 (после сортировки): ";
    printArray(copy3, size3);
    
    return 0;
}