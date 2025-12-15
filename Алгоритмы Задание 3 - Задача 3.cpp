#include <iostream>


void count_sort(int* arr, int size) {
    
    const int MIN_VALUE = 10;
    const int MAX_VALUE = 24;
    const int RANGE_SIZE = MAX_VALUE - MIN_VALUE + 1; // 15
    
    
    int count[RANGE_SIZE] = {0};
    
  
    for (int i = 0; i < size; i++) {
        
        if (arr[i] < MIN_VALUE || arr[i] > MAX_VALUE) {
            std::cout << "Ошибка: элемент " << arr[i] 
                      << " выходит за пределы допустимого диапазона [10, 24]" 
                      << std::endl;
            return;
        }
        
        count[arr[i] - MIN_VALUE]++;
    }
    

    int index = 0;
    for (int value = 0; value < RANGE_SIZE; value++) {
        // value соответствует числу (value + MIN_VALUE)
        int current_value = value + MIN_VALUE;
        
      
        for (int j = 0; j < count[value]; j++) {
            arr[index++] = current_value;
        }
    }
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

int main() {
    
    int arr1[] = {19, 14, 22, 22, 17, 22, 13, 21, 20, 24, 18, 10, 17, 16, 17, 
                  20, 22, 11, 20, 16, 14, 13, 10, 22, 18, 14, 16, 24, 19, 17};
    
    int arr2[] = {16, 17, 14, 20, 22, 20, 17, 22, 16, 19, 23, 24, 20, 22, 21, 
                  18, 14, 16, 17, 21, 10, 11, 19, 23, 11, 11, 17, 17, 11, 21, 
                  17, 11, 17, 16, 12, 11, 16, 22, 23, 16};
    
    int arr3[] = {21, 15, 19, 18, 23, 12, 18, 18, 19, 23, 12, 20, 15, 22, 21, 
                  18, 19, 20, 12, 16, 20, 14, 17, 13, 10, 23, 19, 14, 10, 22, 
                  19, 12, 24, 23, 22, 15, 13, 22, 18, 18, 11, 23, 24, 17, 10};
    
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int size3 = sizeof(arr3) / sizeof(arr3[0]);
    

    int copy1[100], copy2[100], copy3[100];
    

    std::cout << "=== Массив 1 ===" << std::endl;
    std::cout << "Размер: " << size1 << std::endl;
    copyArray(arr1, copy1, size1);
    std::cout << "До сортировки:" << std::endl;
    printArray(copy1, size1);
    count_sort(copy1, size1);
    std::cout << "После сортировки:" << std::endl;
    printArray(copy1, size1);
    std::cout << std::endl;
    
 
    std::cout << "=== Массив 2 ===" << std::endl;
    std::cout << "Размер: " << size2 << std::endl;
    copyArray(arr2, copy2, size2);
    std::cout << "До сортировки:" << std::endl;
    printArray(copy2, size2);
    count_sort(copy2, size2);
    std::cout << "После сортировки:" << std::endl;
    printArray(copy2, size2);
    std::cout << std::endl;
    
 
    std::cout << "=== Массив 3 ===" << std::endl;
    std::cout << "Размер: " << size3 << std::endl;
    copyArray(arr3, copy3, size3);
    std::cout << "До сортировки:" << std::endl;
    printArray(copy3, size3);
    count_sort(copy3, size3);
    std::cout << "После сортировки:" << std::endl;
    printArray(copy3, size3);
    std::cout << std::endl;
    
   
    std::cout << "=== Проверка корректности ===" << std::endl;
    bool sorted1 = true, sorted2 = true, sorted3 = true;
    
    for (int i = 1; i < size1; i++) {
        if (copy1[i] < copy1[i-1]) {
            sorted1 = false;
            break;
        }
    }
    
    for (int i = 1; i < size2; i++) {
        if (copy2[i] < copy2[i-1]) {
            sorted2 = false;
            break;
        }
    }
    
    for (int i = 1; i < size3; i++) {
        if (copy3[i] < copy3[i-1]) {
            sorted3 = false;
            break;
        }
    }
    
    std::cout << "Массив 1 отсортирован корректно: " << (sorted1 ? "ДА" : "НЕТ") << std::endl;
    std::cout << "Массив 2 отсортирован корректно: " << (sorted2 ? "ДА" : "НЕТ") << std::endl;
    std::cout << "Массив 3 отсортирован корректно: " << (sorted3 ? "ДА" : "НЕТ") << std::endl;
    
    return 0;
}