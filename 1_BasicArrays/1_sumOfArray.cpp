/*
Question 1 : Sum of Array Elements
Given an array arr of size n, the task is to find the sum of all the elements in the array.

Example
Input: n = 5
arr = [1,2,3,4,5]

Output: 15
*/

#include <iostream>
#include <vector>
using namespace std;

int sumArray(vector<int> &arr) {
    int sum = 0;

    for (int i = 0; i < arr.size(); i++) {
        sum += arr[i];
    }

    return sum;
}

int main() {
    int n;
    cout << "Enter the number : ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter the array : ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Sum of array = " << sumArray(arr) << endl;

    return 0;
}