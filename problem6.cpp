#include <iostream>
using namespace std;
void findMinMax(const int* arr, int size, int& minVal, int& maxVal) {
    minVal = maxVal = *arr;
    for (const int* ptr = arr + 1; ptr < arr + size; ptr++) {
        if (*ptr < minVal)
            minVal = *ptr;
        if (*ptr > maxVal)
            maxVal = *ptr;
    }
}
int main() {
    int arr[7] = {15, 42, 7, 23, 89, 4, 31};
    int minVal, maxVal;
    findMinMax(arr, 7, minVal, maxVal);
    cout << "Minimum value = " << minVal << endl;
    cout << "Maximum value = " << maxVal << endl;
    return 0;
}
