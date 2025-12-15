#include <iostream>
#include <cstdlib>  


void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}


void copyArray(int* source, int* dest, int size) 
{
    for (int i = 0; i < size; i++) {
        dest[i] = source[i];
    }
}


void swap(int* a, int* b) 
{
    int temp = *a;
    *a = *b;
    *b = temp;
}


int partition(int* arr, int low, int high) 
{
    
    int pivot = arr[high];
    

    int i = low - 1;
    
    
    for (int j = low; j < high; j++) {
        
        if (arr[j] <= pivot) {
            i++;  
            swap(&arr[i], &arr[j]);
        }
    }
    
    
    swap(&arr[i + 1], &arr[high]);
    
    
    return i + 1;
}


void quickSortRecursive(int* arr, int low, int high) {
    if (low < high) {
       
        int pi = partition(arr, low, high);
        
        
        quickSortRecursive(arr, low, pi - 1);
        quickSortRecursive(arr, pi + 1, high);
    }
}


void quick_sort(int* arr, int size) {
    if (size <= 1) {
        return;  
    }
    quickSortRecursive(arr, 0, size - 1);
}


int randomizedPartition(int* arr, int low, int high) {
    
    int randomIndex = low + rand() % (high - low + 1);
    

    swap(&arr[randomIndex], &arr[high]);
    
    
    return partition(arr, low, high);
}

void quickSortRandomized(int* arr, int low, int high) {
    if (low < high) {
        int pi = randomizedPartition(arr, low, high);
        quickSortRandomized(arr, low, pi - 1);
        quickSortRandomized(arr, pi + 1, high);
    }
}

void quick_sort_randomized(int* arr, int size) {
    if (size <= 1) return;
    
  
    srand(time(NULL));
    quickSortRandomized(arr, 0, size - 1);
}

int main() {
    
    int arr1[] = {3, 43, 38, 29, 18, 72, 57, 61, 2, 33};
    int arr2[] = {88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74};
    int arr3[] = {24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62};
    
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int size3 = sizeof(arr3) / sizeof(arr3[0]);
    
    
    int copy1[100], copy2[100], copy3[100];
    
   
    std::cout << "=== Массив 1 ===" << std::endl;
    copyArray(arr1, copy1, size1);
    std::cout << "До сортировки: ";
    printArray(copy1, size1);
    quick_sort(copy1, size1);
    std::cout << "После сортировки: ";
    printArray(copy1, size1);
    std::cout << std::endl;
    
  
    std::cout << "=== Массив 2 ===" << std::endl;
    copyArray(arr2, copy2, size2);
    std::cout << "До сортировки: ";
    printArray(copy2, size2);
    quick_sort(copy2, size2);
    std::cout << "После сортировки: ";
    printArray(copy2, size2);
    std::cout << std::endl;
    
   
    std::cout << "=== Массив 3 ===" << std::endl;
    copyArray(arr3, copy3, size3);
    std::cout << "До сортировки: ";
    printArray(copy3, size3);
    quick_sort(copy3, size3);
    std::cout << "После сортировки: ";
    printArray(copy3, size3);
    std::cout << std::endl;
    
   
    std::cout << "=== Тест рандомизированной версии (для сравнения) ===" << std::endl;
    int testArr[] = {10, 7, 8, 9, 1, 5};
    int testSize = sizeof(testArr) / sizeof(testArr[0]);
    
    std::cout << "Тестовый массив: ";
    printArray(testArr, testSize);
    
    int copyTest1[100], copyTest2[100];
    copyArray(testArr, copyTest1, testSize);
    copyArray(testArr, copyTest2, testSize);
    
    quick_sort(copyTest1, testSize);
    std::cout << "Стандартная быстрая сортировка: ";
    printArray(copyTest1, testSize);
    
    quick_sort_randomized(copyTest2, testSize);
    std::cout << "Рандомизированная быстрая сортировка: ";
    printArray(copyTest2, testSize);
    
    return 0;
}