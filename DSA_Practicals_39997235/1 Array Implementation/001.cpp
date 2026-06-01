#include <iostream>
using namespace std;

int main() {
    // Declare an array of size 5
    int arr[6] = {1, 4, 2, 15, 31, 21};
    
    // Display array elements
    cout << "Array Elements: ";
    for (int i = 0; i < 6; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    // Access and modify an element
    arr[2] = 35;
    cout << "After modifying arr[2] to 35: ";
    for (int i = 0; i < 6; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    // Calculate sum of array elements
    int sum = 0;
    for (int i = 0; i < 6; i++) {
        sum += arr[i];
    }
    cout << "Sum of array elements: " << sum << endl;
    
    return 0;
}