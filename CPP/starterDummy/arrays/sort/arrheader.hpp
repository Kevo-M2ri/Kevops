#ifndef ARRHEADER_H
#define ARRHEADER_H

void arrayOfNumbers(int numbers[], int n);
void bubble_sort(int numbers[], int n);
void selection_sort(int numbers[], int n);
void insertion_sort(int number[], int n);
void quicksort(int number[], int low, int high);
int partition(int numbers[], int low, int high);
void countingsort(int numbers[], int n);
int get_max(int numbers[], int n);
void countingSortByDigit(int numbers[], int n, int exp);
void radix_sort(int numbers[], int n);
void merge(int numbers[], int left, int mid, int right);
void merge_sort_recursive(int numbers[], int left, int right);
void merge_sort(int numbers[], int n);

#endif