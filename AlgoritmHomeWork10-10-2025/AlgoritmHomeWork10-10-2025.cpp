#include <iostream>
using namespace std;


void sortArray(int arr[], int size, int i = 0) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = i + 1; j < size; ++j) {
            
            if ((i == 1 && arr[i] < arr[j]) ||
                (i == 0 && arr[i] > arr[j])) {
            
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}


void printArray(int arr[], int size) {
    for (int i = 0; i < size; ++i)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {

	setlocale(LC_ALL, "Russian");

    int arr[10] = { 5, 2, 9, 1, 7, 6, 3, 8, 4, 0 };

    cout << "Исходный массив:\n";
    printArray(arr, 10);

    sortArray(arr, 10); 
    cout << "Сортировка по убыванию:\n";
    printArray(arr, 10);

    sortArray(arr, 10, 0); 
    cout << "Сортировка по возрастанию:\n";
    printArray(arr, 10);

    return 0;
}
