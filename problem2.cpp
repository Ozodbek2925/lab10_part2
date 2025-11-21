#include <iostream>
using namespace std;
void swapNums(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    swapNums(&x, &y);
    cout << x <<" "<< y << endl;
    return 0;
}
