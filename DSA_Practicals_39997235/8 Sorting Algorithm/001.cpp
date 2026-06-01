#include <stdio.h>

void selectionSort(int a[], int n) {
for (int i = n-1; i >= 0; i--) {
int max = i;
for (int j = 0; j < i; j++)
if (a[j] >= a[max])
max = j;
// swap max value with ith value
swap(a[i], a[max]);
}
}
