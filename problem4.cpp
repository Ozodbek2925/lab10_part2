#include <iostream>
using namespace std;
int sumArray(int* arr, int size) {
    int sum = 0;
    for (int* ptr = arr; ptr < arr + size; ptr++) {
        sum += *ptr;
    }
    return sum;
}
int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int size = 5;
    cout << "Sum of array elements = " << sumArray(arr, size) << endl;
    return 0;
}
