#include <iostream>

#include "arrheader.hpp"

using namespace std;

int main() {
    const int SIZE = 5;
    int numbers[SIZE] = {7, 19, 10, 25, 10};

    arrayOfNumbers(numbers, SIZE);
    bubble_sort(numbers, SIZE);
    selection_sort(numbers, SIZE);
    insertion_sort(numbers, SIZE);
    
    quicksort(numbers, 0, SIZE - 1);
    cout << "Sorted array is: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    countingsort(numbers, SIZE);
    cout << "Sorted array is: ";
    for(int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    radix_sort(numbers, SIZE);
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << '\n';

    merge_sort(numbers, SIZE);

    cout << "Sorted array: ";
    for (int i = 0; i < SIZE; ++i) {
        cout << numbers[i] << " ";
    }
    cout << '\n';

    return 0;
}