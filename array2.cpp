#include <iostream>
using namespace std;

int findsum(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum = sum + arr[i];
    }
    return sum;
}

int findaverage(int arr[], int n) {
    int sum = findsum(arr, n);
    return sum / n;
}

int findmax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int findmin(int arr[], int n) {
    int min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    int arr[n];
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Sum of the array elements: " << findsum(arr, n) << endl;
    cout << "Average of the array elements: " << findaverage(arr, n) << endl;
    cout << "Maximum element in the array: " << findmax(arr, n) << endl;
    cout << "Minimum element in the array: " << findmin(arr, n) << endl;
    return 0;
}
