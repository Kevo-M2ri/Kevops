#include <iostream>

using namespace std;

int linearsearch(int numbers[], int size, int targetValue);
int binarysearch(int numbers[], int size, int targetValue);

int main () {
    int array[7] = {5, 15, 25, 30, 10, 20, 35};
    int value = 35;
    int digits = sizeof(array) / sizeof(array[0]);

    cout << linearsearch(array, digits, value) << endl;
    cout << binarysearch(array, digits, value) << endl;

    return 0;
}

int linearsearch(int numbers[], int size, int targetValue) {
    for (int i = 0; i < size; i++) {
        if (numbers[i] == targetValue) {
            return i;
        }
    }
    return -1;
}

int binarysearch(int numbers[], int size, int targetValue) {
    int left = 0;
    int right = size - 1;

    while(left <= right) {
        int mid = left + (right - left) / 2;

        if (numbers[mid] == targetValue) {
            return mid;
        }
        if (numbers[mid] < targetValue) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    return -1;
}