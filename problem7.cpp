#include <iostream>
using namespace std;
int findLargestElement(const int* arr, int size) {
    if (size <= 0) return 0;
    const int* ptr = arr;
    int largest = *ptr;
    for (int i = 1; i < size; i++) {
        ptr++;
        if (*ptr > largest) {
            largest = *ptr;
        }
    }
    return largest;
}
int main() {
    int arr[] = {3, 7, 2, 9, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    int largest = findLargestElement(arr, size);
    cout << "The largest element is: " << largest << endl;

    return 0;
}
