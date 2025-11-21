#include <iostream>
using namespace std;
void reverseArray(int* arr, int size) {
    int* start = arr;
    int* end = arr + size - 1;
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}
int main() {
    int arr[6] = {1, 2, 3, 4, 5, 6};
    int size = 6;
    reverseArray(arr, size);
    for (int* ptr = arr; ptr < arr + size; ptr++)
        cout << *ptr << " ";
    cout << endl;
    return 0;
}
