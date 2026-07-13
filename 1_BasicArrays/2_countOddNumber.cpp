/*
Question 2 : Count of odd numbers in array
Given an array of n elements. The task is to return the count of the number of odd numbers in the array.

Example 1
Input: n=5, array = [1,2,3,4,5]
Output: 3

Explanation: The three odd elements are (1,3,5).
*/

#include <iostream>
#include <vector>
using namespace std;

int countOdd(vector<int> &arr) {
    int count = 0;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] % 2 != 0) {
            count++;
        }
    }

    return count;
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

    cout << "count odd in array = " << countOdd(arr) << endl;

    return 0;
}