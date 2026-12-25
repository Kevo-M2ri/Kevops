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
    countingsort(numbers, SIZE);

    cout << "Sorted array is: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    cout << "Sorted array is: ";
    for(int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}