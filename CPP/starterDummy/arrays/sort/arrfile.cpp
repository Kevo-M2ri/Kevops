#include <utility>
#include <vector>
#include <iostream>

using namespace std;

void arrayOfNumbers(int numbers[], int n) {
    cout << "Original array is: ";
    for(int i = 0; i < 5; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;
}

void bubble_sort(int numbers[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for(int j = 0; j < n - i - 1; j++) {
            if (numbers[j] > numbers[j + 1]) {
                swap(numbers[j], numbers[j + 1]);
                swapped = true;
            }
        }
    }

    cout << "Sorted array is: ";
    for (int i = 0; i < n; i++) {
        cout << numbers[i] << " ";
    }

    cout << endl;
}

void selection_sort(int numbers[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_value = i;
        for(int j = i + 1; j < n; j++) {
            if (numbers[j] < numbers[min_value]) {
                min_value = j;
            }
        }
        
        if(min_value != i) {
            swap(numbers[i], numbers[min_value]);
        }
    }

    cout << "Sorted array is: ";
    for(int i = 0; i < n; i++) {
        cout << numbers[i] << " ";
    }

    cout << endl;
}

void insertion_sort(int numbers[], int n) {
    for(int i = 1; i < n; i++) {
        int j = i - 1;

        while (j >= 0 && numbers[j - 1] > numbers[j]) {
            swap(numbers[j], numbers[j - 1]);
            j--;
        }
    }

    cout << "Sorted array is: ";
    for (int i = 0; i < n; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;
}

int partition(int numbers[], int low, int high) {
    int pivot = numbers[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (numbers[j] <= pivot) {
            i++;
            swap (numbers[i], numbers[j]);
        }
    }
    return i + 1;
}

void quicksort(int numbers[], int low, int high) {
    if (low < high) {
        int pivotIndex = partition(numbers, low, high);
        quicksort(numbers, low, pivotIndex - 1);
        quicksort(numbers, pivotIndex + 1, high);
    }
}

void countingsort(int numbers[], int n) {
    int max_val = numbers[0];
    for (int i = 0; i < n; i++) {
        if(max_val < numbers[i]) {
            max_val = numbers[i];
        }
    }

    //int count[max_val + 1];
    //for (int i = 0; i <= max_val; i++) {
      //  count[i] = 0;
    //}

    vector<int> count(max_val + 1, 0);

    for (int i = 0; i < n; i++) {
        count[numbers[i]]++;
    }

    int index = 0;
    for(int i = 0; i <= max_val; i++) {
        while(count[i] > 0) {
            numbers[index++] = i;
            count[i]--;
        }
    }
}

int get_max(int numbers[], int n) {
    int max_val = numbers[0];
    for(int i = 1; i < n; i++) {
        if(numbers[i] > max_val) {
            max_val = numbers[i];
        }
    }
    return max_val;
}

void countingSortByDigit(int numbers[], int n, int exp) {
    vector<int> output(n);
    int count[10] = {0};

    for(int i = 0; i < n; i++){
        int digit = (numbers[i] / exp) % 10;
        count[digit]++;
    }

    for (int i = 1; i < 10; i++) {
        count[i] += count[i -1];
    }

    for(int i = n - 1; i >= 0; i++) {
        int digit = (numbers[i] / exp) % 10;
        output[count[digit] - 1] = numbers[i];
        count[digit]--;
    }

    
}

void radix_sort(int numbers[], int n) {
    int max_val = numbers[0];
    for (int i = 1; i < n; i++) {
        if(numbers[i] > max_val) {
            max_val = numbers[i];
        }
    }
    int exp = 1;
    vector<int> radix_array[10];

    while (max_val /exp > 0) {
        for (int i = 0; i < n; i++) {
            int radix_index = (numbers[i] / exp) % 10;
            radix_array[radix_index].push_back(numbers[i]);
        }

        int pos = 0;
        for (int i = 0; i < 10; i++) {
            for (int num : radix_array[i]) {
                numbers[pos++] = num;
            }
            radix_array[i].clear();
        }

        exp *= 10;
    }
}

void merge(int numbers[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    std::vector<int> left_arr(n1);
    std::vector<int> right_arr(n2);

    for(int i = 0; i < n1; ++i) {
        left_arr[i] = numbers[left + i];
    }

    for (int j = 0; j < n2; ++j) {
        right_arr[j] = numbers[mid + 1 + j];
    }

    int i = 0;
    int j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        if (left_arr[i] <= right_arr[j]) {
            numbers[k++] = left_arr[i++];
        }
        else {
            numbers[k++] = right_arr[j++];
        }
    }

    while (i < n1) {
        numbers[k++] = left_arr[i++];
    }
    while (j < n2) {
        numbers[k++] = right_arr[j++];
    }
}

void merge_sort_recursive(int numbers[], int left, int right) {
    if (left >= right) return;

    int mid = left + (right - left) / 2;

    merge_sort_recursive(numbers, left, mid);
    merge_sort_recursive(numbers, mid + 1, right);
    merge(numbers, left, mid, right);
}

void merge_sort(int numbers[], int n) {
    if (n <=1 ) return;
    merge_sort_recursive(numbers, 0, n - 1);
}