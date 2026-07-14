/*
Question 3 : Check if the Array is Sorted I
Given an array arr of size n, the task is to check if the given array is sorted in 
(ascending / Increasing / Non-decreasing) order. If the array is sorted then return True, else return False.

Example 1
Input: n = 5, arr = [1,2,3,4,5]
Output: True

Explanation: The given array is sorted i.e Every element in the array
is smaller than or equals to its next values, So the answer is True.
*/

#include <iostream>
using namespace std;

class Solution {
public:
    bool arraySortedOrNot(int arr[], int n) {
        if ( n <= 1) {
            return true;
        }
        for (int i = 1; i < n; i++) {
            if (arr[i] < arr[i-1]) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    // Creating an instance of solution class
    Solution solution;
    
    int n = 5;
    int arr[] = {1, 2, 6, 4, 5};
    
    // Function call to check if the array is sorted 
    bool sorted = solution.arraySortedOrNot(arr, n);
    if (sorted) {
        cout << "Array is sorted." << endl;
    } else {
        cout << "Array is not sorted." << endl;
    }
    return 0;
}